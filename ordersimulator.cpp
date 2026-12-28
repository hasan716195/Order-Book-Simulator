#include "ordersimulator.h"


int Order::order_id = 0;

Order::Order(std::string ordertype , std::string asset_symbol , double price , int quantity){
    this->ordertype = ordertype; //you should use enum ordertype 
    this->price = price;
    this->asset_symbol = asset_symbol;
    this->quantity = quantity;
    this->order_id++;
    this->actual_order_id = this->order_id;
    this->timestamp = std::time(nullptr);
    
}


Order OrderSimulator::reading_data(){
    //test this logic because buffer behaves abnormally (test completed working fine for now)
    int quant; double pri; std::string type; std::string asset_symbol;
    std::cout << "Enter price\n";
    std::cin >> pri;
    std::cout << "\nEnter quantity\n";
    std::cin >> quant;
    std::cout << "\nEnter type\n";
    std::cin >> type;
    std::cout << "\nEnter asset symbol\n";
    std::cin >> asset_symbol;

    Order order0(type , asset_symbol , pri , quant);
    return order0;
         
}

void OrderSimulator::create_order(){
    Order order_x = reading_data();
    if(order_x.ordertype == "Buy"){
        BuyOrder.push_back(order_x);
    } 
    
    else if (order_x.ordertype == "Sell"){
        SellOrder.push_back(order_x);
    }

}

bool OrderSimulator::sorting_order_vector(const Order &a , const Order &b){
    //this needs correction 
   if(a.price != b.price){
       return a.price > b.price;
   } 
   return a.timestamp < b.timestamp;
  
}

void OrderSimulator::display(){
    std::cout << "BUY ORDERS";
    std::sort(BuyOrder.begin() , BuyOrder.end() , sorting_order_vector);
    std::cout << "Orders sorted";
    std::cout << BuyOrder.size();
    for(int x = 0 ; x < BuyOrder.size() ; x++){
        Order xx = BuyOrder[x];
        std::tm *local = std::localtime(&xx.timestamp);
        char buf[32];
        std::strftime(buf , sizeof(buf) , "%Y-%m-%d %H:%M:%S" , local);
        
        std::cout << "\nId : " << xx.actual_order_id << " Symbol : " << xx.asset_symbol << " Price : " << xx.price << " Quantity : " << xx.quantity << "Timestamp : " << buf;
    }
}
