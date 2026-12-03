#include <gtest/gtest.h>
#include <sstream>
#include <utility>
#include <vector>

#include "basic_funkcijos.h"
#include "studentas.h"
#include "vector_funkcijos.h"
#include "template_funkcijos.h"

TEST(StudentasTest, GalBalasTeisingaiSkaiciuojaVidurkiMediana) {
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

TEST(StudentasTest, GalBalasKaiNeraNamuDarbu) {
    Studentas s;
    s.setVardas("Lukas");
    s.setPavarde("Lukauskas");
    s.setEgzaminas(8);

    s.galBalas();
 
    EXPECT_NEAR(s.galutinis_vid(), 4.8, 1e-6);
    EXPECT_NEAR(s.galutinis_med(), 4.8, 1e-6);
}

TEST(StudentasTest, KopijavimasIrPerkelimasMove) {
    std::istringstream iss("Aiste Kazlauskaite 7 9 8\n");
    Studentas s1(iss);

    Studentas s2(s1);
    EXPECT_EQ(s2.vardas(), "Aiste");
    EXPECT_EQ(s2.pavarde(), "Kazlauskaite");
    EXPECT_EQ(s2.paz(), (std::vector<int>{7, 9}));
    EXPECT_EQ(s2.egz(), 8);

    Studentas s3;
    s3 = std::move(s1);
    EXPECT_EQ(s3.vardas(), "Aiste");
    EXPECT_EQ(s3.paz(), (std::vector<int>{7, 9}));
    EXPECT_EQ(s3.egz(), 8);
    EXPECT_TRUE(s1.paz().empty());
    EXPECT_EQ(s1.egz(), 0);

    Studentas s4(std::move(s2));
    EXPECT_EQ(s4.vardas(), "Aiste");
    EXPECT_EQ(s4.paz(), (std::vector<int>{7, 9}));
    EXPECT_EQ(s4.egz(), 8);
    EXPECT_TRUE(s2.paz().empty());
    EXPECT_EQ(s2.egz(), 0);

    Studentas s5;
    s5 = std::move(s4);
    EXPECT_EQ(s5.vardas(), "Aiste");
    EXPECT_EQ(s5.paz(), (std::vector<int>{7, 9}));
    EXPECT_EQ(s5.egz(), 8);
    EXPECT_TRUE(s4.paz().empty());
    EXPECT_EQ(s4.egz(), 0);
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

TEST(VectorFunkcijosTest, DalintiStudentus3) {
    std::istringstream iss1("Jonas Jonaitis 4 4 4\n");
    std::istringstream iss2("Aiste Kazlauskaite 9 9 9\n");

    std::vector<Studentas> grupe;
    grupe.push_back(Studentas(iss1));
    grupe.push_back(Studentas(iss2));

    std::vector<Studentas> vargsiukai;
    dalinti_studentus3(grupe, vargsiukai);

    EXPECT_EQ(vargsiukai.size(), 1u);
    EXPECT_EQ(vargsiukai[0].vardas(), "Jonas");
    EXPECT_EQ(grupe.size(), 1u);
    EXPECT_EQ(grupe[0].vardas(), "Aiste");
}
