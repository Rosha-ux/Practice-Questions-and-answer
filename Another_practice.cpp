#include <iostream>
using namespace std;

int main() {                 /*Enter cost of 3 items from the user(using float data type)-a pencil,a pen and an eraser.You have to out put the total cost of the items back to the user as their bill.
                               (Add on:You can also try adding 18% GST tax to the items in the bill as an advanced problem) */
    float pen = 25.5;
    float pencil = 11.2;
    float eraser = 22.2;
    float total_cost = ( pen + pencil + eraser );
    float GST = (0.18 * total_cost);

    cout << " Total cost of the items: " << total_cost << endl;

    cout << "total GST tax of all the total cost items : " << GST << endl;


    return 0;
}