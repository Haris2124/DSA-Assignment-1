#include <iostream>
#include <vector>

class Inventory // Inventory class
{
public:
    std::string productName;
    float weight;
    std::string makerCompany;
    float retailPrice;

    Inventory()
    {
    }
    Inventory(std::string iProductName, float iWeight, std::string iMakerCompany, float iRetailPrice)
    {
        this->productName = iProductName;
        this->weight = iWeight;
        this->makerCompany = iMakerCompany;
        this->retailPrice = iRetailPrice;
    }

    void print() // This is to print the class
    {
        std::cout << "Product Name: " << this->productName << "   Weight: " << this->weight << "  Company: " << this->makerCompany << " Retail Price: " << this->retailPrice << std::endl;
    }
};

Inventory createInventory() // I did this function so that  i dont have to manually insert each data
{
    Inventory item;

    std::cout << "Enter product name: ";
    std::cin >> item.productName;

    std::cout << "Enter company name: ";
    std::cin >> item.makerCompany;

    std::cout << "Enter weight: ";
    std::cin >> item.weight;

    std::cout << "Enter retail price: ";
    std::cin >> item.retailPrice;

    return item;
}

int main()
{
    std::vector<Inventory> store;
    store.push_back(createInventory());
    store.push_back(createInventory());
    store.push_back(createInventory());
    store.push_back(createInventory());
    store.push_back(createInventory());
    std::cout << "UnSorted Part" << std::endl
              << std::endl
              << std::endl;
    for (Inventory i : store)
    {
        i.print();
    }
    for (int i = 1; i < store.size(); i++) // I used Insertion sort here
    {
        Inventory key = store[i];
        int j = i - 1;

        while (j >= 0 && store[j].retailPrice > key.retailPrice)
        {
            store[j + 1] = store[j];
            j--;
        }

        store[j + 1] = key;
    }

    std::cout << "Sorted Part " << std::endl
              << std::endl
              << std::endl;

    for (Inventory i : store)
    {
        i.print();
    }

    return 0;
}