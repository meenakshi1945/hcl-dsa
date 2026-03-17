#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Item { int weight, value; };
bool compare(Item a, Item b) { return (double)a.value / a.weight > (double)b.value / b.weight; }
double fractionalKnapsack(vector<Item>& items, int W) {
    sort(items.begin(), items.end(), compare);
    double totalValue = 0;
    for (Item& item : items) {
        if (W >= item.weight) { totalValue += item.value; W -= item.weight; }
        else { totalValue += item.value * ((double)W / item.weight); break; }
    }
    return totalValue;
}