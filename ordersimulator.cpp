#include "ordersimulator.h"


int Order::order_id = 1;

void OrderSimulator::create_order(){

}

Order::Order(std::string ordertype , std::string asset_symbol , double price , int quantity){
    this->ordertype = ordertype; //you should use enum ordertype 
    this->price = price;
    this->asset_symbol = asset_symbol;
    this->quantity = quantity;
    this->timestamp = std::time(nullptr);
}


Order OrderSimulator::reading_data(){
    //test this logic because buffer behaves abnormally
    int id; int quant; double pri; std::string type; std::string asset_symbol;
    std::cout << "Enter price\n";
    std::cin >> pri;
    std::cout << "\nEnter quantity\n";
    std::cin >> quant;
    std::cout << "\nEnter type\n";
    std::cin >> type;
    std::cout << "\nEnter asset symbol\n";
    std::cin >> asset_symbol;

    Order order0(type , asset_symbol , pri , quant);

    std::cout << "\nId : " << order0.order_id << " type : " << order0.ordertype << " time : " 
              << order0.timestamp << " price : " << order0.price << " symbol : " << order0.asset_symbol;  

         
}


