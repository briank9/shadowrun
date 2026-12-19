// STATUS: 12.5% improved from 6.2% (/O1 /Gy)
// FLAGS: /O1 /Gy
struct Acc { int value; void SubShl4(int a); };
// FUNCTION: 0089fd50
void Acc::SubShl4(int a) { value -= (a << 4); }
