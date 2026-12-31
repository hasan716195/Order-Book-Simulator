#include "ordersimulator.h"

int main(){
    OrderSimulator ods1 , ods2;
    ods2.create_order();
    ods2.create_order();
    ods2.create_order();
    ods2.display();
    ods2.order_matching();
    ods2.display();
}