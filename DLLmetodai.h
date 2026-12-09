#pragma once

#include <vector>
#include <string>
#ifdef _WIN32
    #ifdef DLL_EXPORTS
        #define DLL_API __declspec(dllexport)
    #else
        #define DLL_API __declspec(dllimport)
    #endif
#else
    #define DLL_API
#endif

extern "C" {
    DLL_API double vidurkis(const std::vector<int>& paz);
    DLL_API double mediana(const std::vector<int>& paz);
    DLL_API bool failas_egzistuoja(const std::string &failoPavadinimas);
}