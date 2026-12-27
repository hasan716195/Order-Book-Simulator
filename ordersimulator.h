#ifndef ORDERSIMULATOR_H 
#define ORDERSIMULATOR_H
#include <iostream>
#include <vector>
#include <string>
#include <ctime>

struct Order{ 
        std::string ordertype; 
        double price; 
        int quantity;
        std::time_t timestamp; 
        std::string asset_symbol;
        static int order_id;
        Order(std::string ordertype , std::string asset_symbol , double price , int quantity );
};

class OrderSimulator{
    private:
        std::vector<Order> BuyOrder;
        std::vector<Order> SellOrder;

    public:
        Order reading_data();
        void sorting_order_vector(); //price and timestamp priority
        void display();
        void create_order();
        void delete_order(); //partial or full deletion
        void order_matching();
};

#endif 