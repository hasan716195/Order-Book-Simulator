#ifndef ORDERSIMULATOR_H 
#define ORDERSIMULATOR_H
#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <algorithm>

struct Order{ 
        std::string ordertype; 
        double price; 
        int quantity;
        std::time_t timestamp; 
        std::string asset_symbol;
        static int order_id;
        int actual_order_id;
        Order(std::string ordertype , std::string asset_symbol , double price , int quantity );
};

class OrderSimulator{
    private:
        std::vector<Order> BuyOrder;
        std::vector<Order> SellOrder;

    public:
        Order reading_data();
        static bool sorting_buy_order_vector(const Order &a , const Order &b); //price and timestamp priority
        static bool sorting_sell_order_vector(const Order &a , const Order &b);
        void display();
        void create_order();
        void delete_order(Order a , Order b); //partial or full deletion
        void order_matching();
};

#endif 