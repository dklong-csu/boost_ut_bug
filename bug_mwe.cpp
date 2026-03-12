#include <ut/include/boost/ut.hpp>

int main(){
    using namespace boost::ut;

    // This runs fine
    double a = 1.e18;
    expect(a == _d(1.e18));

    // 1.e19 and larger appears to enter an infinite loop
    double b = 1.e19;
    expect(b == _d(1.e19));
}