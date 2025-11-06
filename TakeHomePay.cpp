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
    string name;               // e.g. "2024/25"
    double personal_allowance; // standard PA before taper
    double pa_taper_start;     // income at which PA starts tapering
    double pa_taper_ends;      // income at which PA is fully removed
                               // Region-specific bands (taxable income AFTER PA)
    vector<pair<string, Band>> rUK_bands;
};

int main()
{

    return 0;
}