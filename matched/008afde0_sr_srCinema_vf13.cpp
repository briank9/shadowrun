// STATUS: MATCH
// DOES: [Camera] Lets go of the objects of the cut scene: calls virtual function 15 (UnloadObjects); virtual function 19 of sr::srCinema.
struct srCinema {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void vf13();
};
// FUNCTION: 008afde0
void srCinema::vf13() {
    this->vf13();
}
