#include <gtest/gtest.h>
#include <sstream>
#include <utility>
#include <vector>

#include "basic_funkcijos.h"
#include "studentas.h"
#include "vector_funkcijos.h"
#include "template_funkcijos.h"


TEST(StudentasTest, DefaultConstructorIrGetters) {
    Studentas s;

    EXPECT_EQ(s.vardas(), "");
    EXPECT_EQ(s.pavarde(), "");
    EXPECT_TRUE(s.paz().empty());
    EXPECT_EQ(s.egz(), 0);
    EXPECT_DOUBLE_EQ(s.galutinis_vid(), 0.0);
    EXPECT_DOUBLE_EQ(s.galutinis_med(), 0.0);
}

TEST(StudentasTest, SettersIrZmogusPolymorfizmas) {
    Studentas s;
    s.setVardas("Justina");
    s.setPavarde("Jonaitė");
    s.setPazymis(8);
    s.setPazymis(10);
    s.setEgzaminas(9);

    EXPECT_EQ(s.vardas(), "Justina");
    EXPECT_EQ(s.pavarde(), "Jonaitė");
    ASSERT_EQ(s.paz().size(), 2u);
    EXPECT_EQ(s.paz()[0], 8);
    EXPECT_EQ(s.paz()[1], 10);
    EXPECT_EQ(s.egz(), 9);

    Zmogus* z = &s;
    EXPECT_EQ(z->vardas(), "Justina");
    EXPECT_EQ(z->pavarde(), "Jonaitė");
    EXPECT_NO_THROW(z->zmogus_info());
}

TEST(StudentasTest, GalBalasSkaiciuojaVidurkiMediana) {
    Studentas s;
    s.setVardas("Jonas");
    s.setPavarde("Jonaitis");
    s.setPazymis(8);
    s.setPazymis(10);
    s.setPazymis(9);
    s.setEgzaminas(10);

    s.galBalas();
    
    EXPECT_NEAR(s.galutinis_vid(), 9.6, 1e-6);
    EXPECT_NEAR(s.galutinis_med(), 9.6, 1e-6);
}

TEST(StudentasTest, GalBalasKaiNeraPazymiu) {
    Studentas s;
    s.setEgzaminas(8);

    s.galBalas();
 
    EXPECT_NEAR(s.galutinis_vid(), 4.8, 1e-6);
    EXPECT_NEAR(s.galutinis_med(), 4.8, 1e-6);
}

TEST(StudentasTest, Kopijavimas) {
    Studentas s1;
    s1.setVardas("Aiste");
    s1.setPavarde("Kazlauskaite");
    s1.setPazymis(7);
    s1.setPazymis(9);
    s1.setEgzaminas(8);
    s1.galBalas();

    Studentas s2(s1);
    EXPECT_EQ(s2.vardas(), "Aiste");
    EXPECT_EQ(s2.pavarde(), "Kazlauskaite");
    EXPECT_EQ(s2.paz(), s1.paz());
    EXPECT_EQ(s2.egz(), 8);
    EXPECT_DOUBLE_EQ(s2.galutinis_vid(), s1.galutinis_vid());
    EXPECT_DOUBLE_EQ(s2.galutinis_med(), s1.galutinis_med());

    s2.setVardas("Emilija");
    s2.setPazymis(10);
    EXPECT_EQ(s1.vardas(), "Aiste");
    EXPECT_EQ(s1.paz().size(), 2u);

    Studentas s3;
    s3 = s1;
    EXPECT_EQ(s3.vardas(), "Aiste");
    EXPECT_EQ(s3.pavarde(), "Kazlauskaite");
    EXPECT_EQ(s3.paz(), s1.paz());
    EXPECT_EQ(s3.egz(), 8);

    s3 = s3;
    EXPECT_EQ(s3.vardas(), "Aiste");
    EXPECT_EQ(s3.paz().size(), 2u);
}

TEST(StudentasTest, PerkelimasMove) {
    Studentas s1;
    s1.setVardas("Julius");
    s1.setPavarde("Petrauskas");
    s1.setPazymis(5);
    s1.setPazymis(9);
    s1.setEgzaminas(8);
    s1.galBalas();

    const double gal_vid = s1.galutinis_vid();
    const double gal_med = s1.galutinis_med();

    Studentas s2(std::move(s1));
    EXPECT_EQ(s2.vardas(), "Julius");
    EXPECT_EQ(s2.pavarde(), "Petrauskas");
    ASSERT_EQ(s2.paz().size(), 2u);
    EXPECT_EQ(s2.paz()[0], 5);
    EXPECT_EQ(s2.paz()[1], 9);
    EXPECT_EQ(s2.egz(), 8);
    EXPECT_DOUBLE_EQ(s2.galutinis_vid(), gal_vid);
    EXPECT_DOUBLE_EQ(s2.galutinis_med(), gal_med);
    EXPECT_TRUE(s1.paz().empty());
    EXPECT_EQ(s1.egz(), 0);

    Studentas s3 = std::move(s2);
    EXPECT_EQ(s3.vardas(), "Julius");
    EXPECT_EQ(s3.pavarde(), "Petrauskas");
    ASSERT_EQ(s3.paz().size(), 2u);
    EXPECT_EQ(s3.paz()[0], 5);
    EXPECT_EQ(s3.paz()[1], 9);
    EXPECT_EQ(s3.egz(), 8);
    EXPECT_DOUBLE_EQ(s3.galutinis_vid(), gal_vid);
    EXPECT_DOUBLE_EQ(s3.galutinis_med(), gal_med);
}
    
TEST(StudentasTest, Operatoriai) {
    Studentas s;
    s.setVardas("Mantas");
    s.setPavarde("Brazaitis");
    s.setPazymis(5);
    s.setPazymis(9);
    s.setEgzaminas(7);
    s.galBalas();

    std::ostringstream oss;
    EXPECT_NO_THROW(oss << s);
    EXPECT_NE(oss.str().find("Mantas"), std::string::npos);
    EXPECT_NE(oss.str().find("Brazaitis"), std::string::npos);

    std::istringstream iss("Mantas Brazaitis 8 9 9\n");
    Studentas from_stream;
    EXPECT_NO_THROW(iss >> from_stream);

    std::istringstream iss2("Mantas Brazaitis 8 9 9\n");
    Studentas via_read;
    EXPECT_NO_THROW(via_read.readStudent(iss2));
}

TEST(FunkcijosTest, PalyginimoFunkcijos) {  
    Studentas a;
    a.setVardas("Tomas");
    a.setPavarde("Kazlauskas");
    a.setPazymis(10);
    a.setEgzaminas(10);
    a.galBalas();

    Studentas b;
    b.setVardas("Rokas");
    b.setPavarde("Zukauskas");
    b.setPazymis(6);
    b.setEgzaminas(6);
    b.galBalas();

    EXPECT_TRUE(compareVP(a, b));
    EXPECT_TRUE(compareGalBalas(a, b));
    EXPECT_TRUE(compareEgzaminas(a, b));
}