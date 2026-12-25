// STATUS: MATCH (default flags)
// NAME: sr::OrderFormWeapon::OrderFormWeapon
// DOES: [Weapons] Creates an object of the class sr::OrderFormWeapon: runs the constructor of the base class and sets the start value at offset 0x60.
// FUNCTION: 00888c50
extern "C" void* vt_weapon;
struct OrderForm {
    void* vtbl;
    char pad[0x5c];
    int m_60;
    OrderForm(int a, int b, int c, int d, int e, int f, int g);
};
struct OrderFormWeapon : public OrderForm {
    OrderFormWeapon(int a, int b, int c, int d, int e, int f, int g);
};
OrderFormWeapon::OrderFormWeapon(int a, int b, int c, int d, int e, int f, int g)
    : OrderForm(a, b, c, d, e, f, g) {
    vtbl = &vt_weapon;
    m_60 = 0;
}
