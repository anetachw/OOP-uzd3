#include "DLLmetodai.h"
#include <numeric>
#include <algorithm>
#include <vector>
#include <fstream>

double vidurkis(const std::vector<int>& paz){
    if (paz.empty()){
        return 0.0;
    }
    double suma = std::accumulate(paz.begin(), paz.end(), 0.0);
    return suma / paz.size();
}

double mediana(const std::vector<int>& paz) {
    if (paz.empty()) return 0.0;

    std::vector<int> v(paz.begin(), paz.end());
    
    std::sort(v.begin(), v.end());
    size_t n = v.size();

    if (n % 2 != 0) {
        return v[n / 2];
    } else {
        return (v[(n - 1) / 2] + v[n / 2]) / 2.0;
    }
}

bool failas_egzistuoja(const std::string &failoPavadinimas){
    std::ifstream f(failoPavadinimas.data());
    return f.is_open();
}