#include <iostream>
#include <iomanip>
#include "Account.hpp"
#include <ctime>
#include <string>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

std::string month_converter(std::string month)
{
    if (!month.compare("Jan"))
        return ("01");
    if (!month.compare("Feb"))
        return ("02");
    if (!month.compare("Mar"))
        return ("03");
    if (!month.compare("Apr"))
        return ("04");
    if (!month.compare("May"))
        return ("05");
    if (!month.compare("Jun"))
        return ("06");
    if (!month.compare("Jul"))
        return ("07");
    if (!month.compare("Aug"))
        return ("08");
    if (!month.compare("Sep"))
        return ("09");
    if (!month.compare("Oct"))
        return ("10");
    if (!month.compare("Nov"))
        return ("11");
    if (!month.compare("Dec"))
        return ("12");
    return (NULL);
}

void	Account::_displayTimestamp(void)
{
    std::time_t now;

    std::time(&now);
    std::string info = std::ctime(&now); 
    
    // [Www Mmm dd hh:mm:ss yyyy\n]
    std::string year = info.substr(20, 4);
    std::string month = month_converter(info.substr(4, 3));
    std::string day = info.substr(8, 2);
    std::string hour = info.substr(11, 2);
    std::string minute = info.substr(14, 2);
    std::string second = info.substr(17, 2);

    std::cout << "[" << year << month << day << "_" << hour << minute << second << "]";
}

Account::Account(int initial_deposit)
{
    _accountIndex = _nbAccounts;
    _amount = initial_deposit;
    _nbDeposits = 0;
    _nbWithdrawals = 0;
  
    _nbAccounts++;
    _totalAmount += initial_deposit;

    _displayTimestamp();
    std::cout << " index:" << _accountIndex;
    std::cout << ";amount:" << _amount;
    std::cout << ";created" << std::endl;
}

Account::~Account(void)
{
    _displayTimestamp();
    std::cout << " index:" << _accountIndex;
    std::cout << ";amount:" << _amount;
    std::cout << ";closed" << std::endl;
}

int Account::getNbAccounts(void)
{
    return (_nbAccounts);
}

int Account::getTotalAmount(void)
{
    return (_totalAmount);
}

int Account::getNbDeposits(void)
{
    return (_totalNbDeposits);
}

int Account::getNbWithdrawals(void)
{
    return (_totalNbWithdrawals);
}

int	Account::checkAmount(void) const
{
    return (_amount);
}

void    Account::displayAccountsInfos(void)
{
    _displayTimestamp();
    std::cout << " accounts:" << _nbAccounts;
    std::cout << ";total:" << _totalAmount;
    std::cout << ";deposits:" << _totalNbDeposits;
    std::cout << ";withdrawals:" << _totalNbWithdrawals;
    std::cout << std::endl;
}

void	Account::displayStatus(void) const
{
    _displayTimestamp();
    std::cout << " index:" << _accountIndex;
    std::cout << ";amount:" << _amount;
    std::cout << ";deposits:" << _nbDeposits;
    std::cout << ";withdrawals:" << _nbWithdrawals;
    std::cout << std::endl;
}

void	Account::makeDeposit(int deposit)
{
    _displayTimestamp();
    _nbDeposits++;
    std::cout << " index:" << _accountIndex;
    std::cout << ";p_amount:" << _amount;
    std::cout << ";deposit:" << deposit;
    _amount += deposit;
    std::cout << ";amount:" << _amount;
    std::cout << ";nb_deposits:" << _nbDeposits;
    std::cout << std::endl;
    _totalNbDeposits++;
    _totalAmount += deposit;
}

bool	Account::makeWithdrawal(int withdrawal)
{
    if (withdrawal > _amount)
    {
        _displayTimestamp();
        std::cout << " index:" << _accountIndex;
        std::cout << ";p_amount:" << _amount;
        std::cout << ";withdrawal:refused";
        std::cout << std::endl;
        return (false);
    }
    _displayTimestamp();
    _nbWithdrawals++;
    std::cout << " index:" << _accountIndex;
    std::cout << ";p_amount:" << _amount;
    std::cout << ";withdrawal:" << withdrawal;
    _amount -= withdrawal;
    std::cout << ";amount:" << _amount;
    std::cout << ";nb_withdrawals:" << _nbWithdrawals;
    std::cout << std::endl;
    _totalNbWithdrawals++;
    _totalAmount -= withdrawal;
    return (true);
}
