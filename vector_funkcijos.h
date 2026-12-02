/**
 * @file vector_funkcijos.h
 * @brief Pagalbinės funkcijos darbui su std::vector konteineriu.
 */

#pragma once 

#include "studentas.h"
#include <random>


void rusiavimasPV(std::vector<Studentas> &grupe);

void rusiavimasG(std::vector<Studentas> &grupe);

void dalinti_studentus1(std::vector<Studentas> &grupe, std::vector<Studentas> &kietiakai, std::vector<Studentas> &vargsiukai);

void dalinti_studentus2(std::vector<Studentas> &grupe, std::vector<Studentas> &vargsiukai);

void dalinti_studentus3(std::vector<Studentas> &grupe, std::vector<Studentas> &vargsiukai);

