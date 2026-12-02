/**
 * @file list_funkcijos.h
 * @brief Pagalbinės funkcijos darbui su std::list konteineriu.
 */

#pragma once 

#include "studentas.h"
#include <list>


void rusiavimasPV(std::list<Studentas> &grupe);

void rusiavimasG(std::list<Studentas> &grupe);

void dalinti_studentus1(std::list<Studentas> &grupe, std::list<Studentas> &kietiakai, std::list<Studentas> &vargsiukai);

void dalinti_studentus2(std::list<Studentas> &grupe, std::list<Studentas> &vargsiukai);

void dalinti_studentus3(std::list<Studentas> &grupe, std::list<Studentas> &vargsiukai);