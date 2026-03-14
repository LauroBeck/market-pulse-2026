#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>
#include <thread>

struct BloombergContext {
    // Energy Indices
    double brentCrude = 103.14;
    double wtiCrude = 98.71;
    
    // Equity Indices
    double sp500 = 6774.25;      // From terminal capture
    double nasdaq = 22105.40;    // Pivot level
    
    // Tech Tickers
    double orcl = 164.95;
    double uber = 74.30;
    double amzn = 214.60;
    
    bool hormuzBlocked = true;
};

class ProjectManager {
public:
    void showGlobalDashboard(const BloombergContext& ctx) {
        std::cout << "\n\033[1;37;44m  BLOOMBERG GLOBAL MONITOR - MARCH 13, 2026  \033[0m\n";
        
        std::cout << "\n\033[1m[EQUITIES]\033[0m\n";
        std::cout << "S&P 500:  " << std::fixed << std::setprecision(2) << ctx.sp500 << " (\033[31m-13.00\033[0m)\n";
        std::cout << "NASDAQ:   " << ctx.nasdaq << "\n";
        std::cout << "ORACLE:   $" << ctx.orcl << " (\033[32m+9.09% Pre-market\033[0m)\n";
        
        std::cout << "\n\033[1m[COMMODITIES]\033[0m\n";
        std::cout << "Brent:    $" << ctx.brentCrude << " \033[32m▲\033[0m\n";
        std::cout << "WTI:      $" << ctx.wtiCrude << " \033[32m▲\033[0m\n";
        
        std::cout << "\n\033[1m[STRATEGIC SECTORS]\033[0m\n";
        std::cout << "Mobility: Uber ($" << ctx.uber << ") x Zoox Robotaxi\n";
        std::cout << "Cloud:    Amazon ($" << ctx.amzn << ") Infrastructure\n";
    }

    void runStressNPV(double initial, double shock) {
        double npv = -initial;
        std::vector<double> cfs = {35e6, 42e6, 48e6, 55e6, 65e6};
        std::cout << "\n\033[1;33m[ADAPTIVE CAPITAL BUDGETING]\033[0m\n";
        for (size_t t = 0; t < cfs.size(); ++t) {
            npv += (cfs[t] * shock) / std::pow(1.10, t + 1);
        }
        std::cout << "Current NPV Status: \033[1;32m$" << npv/1e6 << "M\033[0m\n";
    }
};

int main() {
    ProjectManager pm;
    BloombergContext bbg;
    int choice;

    do {
        std::cout << "\n\033[1m=== BLOOMBERG TERMINAL v2026.03 ===\033[0m\n";
        std::cout << "1. Full Global Dashboard\n";
        std::cout << "2. Strategic Risk NPV (15% Haircut)\n";
        std::cout << "0. Exit\n";
        std::cout << "Selection: ";
        std::cin >> choice;

        if (choice == 1) pm.showGlobalDashboard(bbg);
        if (choice == 2) pm.runStressNPV(150e6, 0.85);
    } while (choice != 0);

    return 0;
}
