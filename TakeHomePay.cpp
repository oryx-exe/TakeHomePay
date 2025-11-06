#include <iostream>
using namespace std;

struct Band
{
    double thresholdFrom;
    double thresholdTo;
    double rate;
};

struct TaxResult
{
    double personalAllowanceUsed = 0.0;
    double taxableIncome = 0.0;
    double taxDue = 0.0;
    vector<pair<string, double>> band_tax;
};

constexpr double INF = 1e18;

struct TaxYearConfig
{
    string name;
    double personal_allowance;
    double pa_taper_start;
    double pa_taper_ends;
    vector<pair<string, Band>> rUK_bands;
};

int main()
{

    return 0;
}