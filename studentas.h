/**
 * @file studentas.h
 * @brief Abstrakti Zmogus ir išvestinė Studentas klasės bei jų metodai.
 */

#pragma once

#include <string>
#include <vector>
#include <iostream>
#include <utility>

/** 
 * @brief Abstrakti Zmogus klasė, sauganti vardą ir pavardę.
*/

class Zmogus{
protected:
    std::string vardas_;    ///< Žmogaus vardas
    std::string pavarde_;   ///< Žmogaus pavardė

public:
    /**
     * @brief Numatytasis konstruktorius.
     */
    Zmogus() = default;

    /**
     * @brief Sukuria Zmogus objektą su nurodytu vardu ir pavarde.
     * @param vardas Žmogaus vardas.
     * @param pavarde Žmogaus pavardė.
     */
    Zmogus(std::string vardas, std::string pavarde)
        : vardas_(std::move(vardas)), pavarde_(std::move(pavarde)) {}

    /**
     * @brief Virtualus destruktorius.
     * 
     */
    virtual ~Zmogus();

    /**
     * @brief Grąžina žmogaus vardą.
     * @return Žmogaus vardas.
     */
    inline std::string vardas() const { return vardas_; } 

    /**
     * @brief Grąžina žmogaus pavardę.
     * @return Žmogaus pavardė.
     */   
    inline std::string pavarde() const { return pavarde_; } 

    /**
     * @brief Nustato žmogaus vardą.
     * @param v Naujas žmogaus vardas.
     */
    void setVardas(const std::string& v) { vardas_ = v; }

    /**
     * @brief Nustato žmogaus pavardę.
     * @param p Nauja žmogaus pavardė.
     */
    void setPavarde(const std::string& p) { pavarde_ = p; }
    
    /**
     * @brief Grynas virtualus metodas žmogaus informacijai atvaizduoti.
     */
    virtual void zmogus_info() const = 0;
};


/**
 * @brief Išvestinė Studentas klasė, paveldinti Zmogus ir sauganti pažymius bei galutinius balus.
 */
class Studentas: public Zmogus {
private:
    std::vector<int> paz_;  ///< Namų darbų pažymiai
    int egzaminas_;         ///< Egzamino pažymis
    double galutinis_vid_;  ///< Galutiinis balas pagal vidurkį
    double galutinis_med_;  ///< Galutiinis balas pagal medianą

public:
    /**
     * @brief Numatytasis konstruktorius, inicializuojantis egzaminą ir balus nuliais.
     */
    Studentas() : egzaminas_(0), galutinis_vid_(0.0), galutinis_med_(0.0) { };  
    
    /**
     * @brief Sukuria Studentas objektą nuskaitant duomenis iš įvesties srauto.
     * @param is Įvesties srautas.
     */
    Studentas(std::istream& is);

    /**
     * @brief Destruktorius.
     */
    ~Studentas() override;

    /**
     * @brief Copy konstruktorius.
     * @param other Kopijuojamas Studentas objektas.
     */
    Studentas(const Studentas& other);

    /**
     * @brief Copy assigment operatorius.
     * @param other Priskiriamas Studentas objektas.
     * @return Nuoroda į objektą.
     */
    Studentas& operator=(const Studentas& other);

     /**
     * @brief Move konstruktorius.
     * @param other Perkeliamas Studentas objektas.
     */
    Studentas(Studentas&& other) noexcept;

     /**
     * @brief Move assigment operatorius.
     * @param other Perkeliamas Studentas objektas.
     * @return Nuoroda į objektą.
     */
    Studentas& operator=(Studentas&& other) noexcept;

    /**
     * @brief Grąžina namų darbų pažymių sąrašą.
     * @return Nuoroda į pažymių vektorių.
     */
    inline const std::vector<int>& paz() const { return paz_; }

    /**
     * @brief Grąžina egzamino pažymį.
     * @return Egzamino pažymys.
     */
    inline int egz() const { return egzaminas_; } 

    /**
     * @brief Grąžina galutinį balą, apskaičiuotą pagal vidurkį.
     * @return Galutinis balas (vidurkis).
     */
    inline double galutinis_vid() const {return galutinis_vid_; }

    /**
     * @brief Grąžina galutinį balą, apskaičiuotą pagal medianą.
     * @return Galutinis balas (mediana).
     */
    inline double galutinis_med() const {return galutinis_med_; }

    /**
     * @brief Nuskaito studento duomenis iš įvesties srauto.
     * @param is Įvesties srautas.
     * @return Įvesties srautas po nuskaitymo.
     */
    std::istream& readStudent(std::istream&);

    /**
     * @brief Apskaičiuoja ir išsaugo galutinius balus (pagal vidurkį ir medianą).
     */
    void galBalas();

    /**
     * @brief Nustato naują namų darbų pažymį.
     * @param paz Pridedamas pažymys.
     */
    void setPazymis(int paz) { paz_.push_back(paz); }

    /**
     * @brief Nustato egzamino pažymį.
     * @param egz Egzamino pažymys.
     */
    void setEgzaminas(int egz) { egzaminas_ = egz; }

    /**
     * @brief Atvaizduoja žmogaus informaciją.
     */
    void zmogus_info() const override;   
};

/**
 * @brief Įvesties operatorius Studentas objektui nuskaityti.
 * @param is Įvesties srautas.
 * @param s Studentas objektas.
 * @return Įvesties srautas.
 */
std::istream& operator>>(std::istream& is, Studentas& s);

/**
 * @brief Išvesties operatorius Studentas objektui išvesti.
 * @param os Išvesties srautas.
 * @param s Studentas objektas.
 * @return Išvesties srautas.
 */
std::ostream& operator<<(std::ostream& os, const Studentas& s);

/**
 * @brief Palygina du studentus pagal vardą ir pavardę.
 * @param a Pirmas studentas.
 * @param b Antras studentas.
 * @return true, jei a eina prieš b.
 */
bool compareVP(const Studentas& a, const Studentas& b);

/**
 * @brief Palygina du studentus pagal egzamino pažymį.
 * @param a Pirmas studentas.
 * @param b Antras studentas.
 * @return true, jei a egzamino pažymys mažesnis nei b.
 */
bool compareEgzaminas(const Studentas& a, const Studentas& b);

/**
 * @brief Palygina du studentus pagal galutinį balą.
 * @param a Pirmas studentas.
 * @param b Antras studentas.
 * @return true, jei a galutinis balas mažesnis nei b.
 */
bool compareGalBalas(const Studentas& a , const Studentas& b);

