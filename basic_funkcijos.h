/**
 * @file basic_funkcijos.h
 * @brief Pagalbinės funkcijos testinių failų generavimui, įvesties tikrinimui, klasių demonstracijai ir meniu atvaizdavimui. 
 */

#pragma once 

#include "studentas.h"
#include <string>
#include <iostream>
#include <iomanip>
#include <fstream> 
#include <random>
#include <chrono>
#include <filesystem>

std::filesystem::path gauti_darbini_aplanka();

std::filesystem::path parengti_failo_kelia(const std::string& failoPavadinimas);

void generuoti_faila(std::string failoPavadinimas, int stud_kiekis, int nd_kiekis, std::mt19937 &mt);

int ar_skaicius(std::string tekstas, int min, int max);

void rodyti_meniu(); 

void rodyti_konteineri();

void demonstracija();


