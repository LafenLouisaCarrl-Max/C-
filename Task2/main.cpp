#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <format>

using namespace std;

int main()
{
    vector<int> sales;

    int numberOfDays;
    int salesPerDay;
    
    cout << "Enter the number of days: ";
    cin >> numberOfDays;
    cout << "Enter sales Figure for each day: \n";
    for (int i = 0; i < numberOfDays; i++){
        string day = format("Day {}", i+1);
        cout << day << ": ";
        cin >> salesPerDay;
        sales.push_back(salesPerDay);
    }
    cout << endl;

    int totalSales = accumulate(sales.begin(), sales.end(), 0);
    cout << "Total Sales: " << totalSales << endl;

    int highestSale = sales[0];
    int lowestSale = sales[0];
    
    for (int i = 0; i < sales.size(); i++){
        if(sales[i] > highestSale){
            highestSale = sales[i];
        }
        if (sales[i] < lowestSale){
            lowestSale = sales[i];
        } 
    }

    cout << "Highest sales of the week is: " << highestSale << endl;
    cout << "Lowest sales of the week is: " << lowestSale << endl; 
    cout << endl;

    int target;
    cout << "Enter the target for the each day: ";
    cin >> target;

    int targetCount = 0;
    for(int i = 0; i < sales.size(); i++){
        if(sales[i] > target){
            targetCount += 1;
        }
    }

    if(targetCount != 0){
        cout << "Days exceeding target: " << targetCount << endl;
        
    }else{
       cout << "No sales exceeded the target sale!" << endl; 
    }
    
    cout << endl;

    string flatSales;
    vector<string> flatDays;
    for(int i = 0; i < sales.size(); i++){
        if(sales[i] == sales[i+1]){
            flatSales = format("Day {} ({})", i+2, sales[i]);
            flatDays.push_back(flatSales);
        }
    }

    if(flatDays.size() > 0){
        cout << "Flat sales day (same as previous day): ";
        for(int i = 0; i < flatDays.size(); i++){
            cout << flatDays[i];
            if(i != flatDays.size() - 1){
            cout << ", ";
            }
        }
    }else{
        cout << "There was no flat sales day recorded" << endl;
    }
    
    
    return 0;
}
