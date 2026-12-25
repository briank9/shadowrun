// STATUS: MATCH
// NAME: sr::Reflexes::Reflexes
// DOES: [Core] Creates an object of the class sr::Reflexes: runs the constructor of sr::Tech and sets the start value at offset 0x48.
struct Base { Base(int a); virtual void vf0(); };
struct Derived : Base {
    char pad_4[0x44];
    float f48;
    Derived(int a);
};

// FUNCTION: 008639e0
Derived::Derived(int a) : Base(a) {
    f48 = 0.0f;
}
