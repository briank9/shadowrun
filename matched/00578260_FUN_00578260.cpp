// STATUS: MATCH (unlisted batch unlisted_3556)
struct Inner { int Run(); };
struct Outer {
    char pad_0[0x44];
    Inner* p;
    int FUN_00578260();
};

// FUNCTION: 00578260
int Outer::FUN_00578260() { if (p == 0) return 0; return p->Run(); }
