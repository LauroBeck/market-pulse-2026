# 🏦 Market-Pulse-2026 | Financial Intelligence Suite
> **Enterprise-grade C++ engine for International Financial Management (IFM) and Capital Budgeting.**

![C++](https://img.shields.io/badge/C%2B%2B-17-blue.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)
![Build](https://img.shields.io/badge/Build-Makefile-orange.svg)
![Focus](https://img.shields.io/badge/Focus-Jeff%20Madura%20IFM-red.svg)

---

## 🏛 Project Overview
This suite simulates complex cross-border financial operations between **BNY**, **JPMorgan**, and **Wells Fargo**. It implements the **Jeff Madura** framework for managing multinational corporate finance, specifically focusing on capital aports, transaction exposure, and long-term value creation.

### 🔑 Key Modules
* **[Capital Budgeting](src/main.cpp#L17)**: 5-Year NPV simulation using 10% WACC hurdle rates.
* **[Migration Engine](src/main.cpp#L8)**: Batch ledger processing for 10K client transfers (WFC ➔ JPM).
* **[Risk Mitigation](src/main.cpp#L50)**: Forward Contract Hedges to lock EUR/USD rates at 1.150.
* **[Market Monitoring](src/main.cpp#L45)**: Real-time NASDAQ pulse tracking (WFC, IBM, MSFT).

---

## 📊 Technical Architecture
The repository follows the **Canonical C++ Project Structure** for scalability:

| Directory | Purpose |
| :--- | :--- |
| **[`src/`](src/)** | Core logic for the `ProjectManager` and financial algorithms. |
| **[`include/`](include/)** | Header definitions for `Bank`, `Instrument`, and `Client` structs. |
| **[`bin/`](bin/)** | Compiled binary artifacts (Git-ignored). |
| **[`Makefile`](Makefile)** | Automated build regime for GCC/G++. |

---

## 🛠 Installation & Usage
### Prerequisites
* GCC/G++ (C++17 Support)
* GNU Make

### Execution
\`\`\`bash
# Clone the repository
git clone https://github.com/LauroBeck/market-pulse-2026.git
cd market-pulse-2026

# Build and run the suite
make run
\`\`\`

---

## 📖 Strategy & References
This engine is built upon the following financial principles:
* **Net Present Value (NPV)**: [Investopedia Reference](https://www.investopedia.com/terms/n/npv.asp)
* **Jeff Madura IFM**: [International Financial Management Logic](https://www.cengage.com/c/international-financial-management-14e-madura/9780357130544/)
* **Transaction Exposure**: Hedging against currency volatility during large capital transfers.

---
**Developed by Lauro Sergio Vasconcellos Beck** *Enterprise Architect & Data Analyst*
