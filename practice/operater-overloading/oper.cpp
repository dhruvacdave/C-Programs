#include <iostream>
using namespace std;

class A
{
    public :
        int x , y,temp;
        void set(int i,int j)
        {
            x = i;
            y = j;
        };

        void get()
        {
            cout << "X : " << x << "Y : " << y << endl;
        };

        A operator*(A n)
        {
            A temp;
            temp.x = this->x * n.x;
            temp.y = this->y * n.y;
            return temp;
        }
};
int main()
{
    A a1, a2, a3;
    a1.set(2, 10);
    a2.set(4, 10);
    a3 = a1 * a2;
    a1.get();
    a2.get();
    a3.get();
}