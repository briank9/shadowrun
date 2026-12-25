// STATUS: MATCH (the float global is a literal constant (2000.0f): literal load schedules before the vptr store)
// NAME: gaia::State_Migrate::State_Migrate
// DOES: [AI] Creates the AI state for walking to a new place.
extern const float g_f2a934;
struct Base { virtual void bv(); char pad_4[0x20]; Base(int a); };
struct Der : Base {
    int f_24;
    char pad_28[4];
    float f_2c;
    char pad_30[4];
    int f_34;
    Der(int a);
    virtual void dv();
};

// FUNCTION: 005980b0
Der::Der(int a) : Base(a) { float k = 2000.0f; f_24 = 1; f_34 = 2; f_2c = k; }
