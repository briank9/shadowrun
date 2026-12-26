// STATUS: 100.0% MATCH (50/50B; 16-byte struct { double a; int b; int c; } passed by value to __stdcall State_SetByFlag)
// DOES: [Core] Changes the number of entries of a list of 16-byte records; new entries are empty.
// NAME: Record16Vector_ResizeEmpty_0074f3f0
struct Arg16 {
    double a;
    int b;
    int c;
};

void __stdcall State_SetByFlag(int p, Arg16 arg);

// FUNCTION: 0074f3f0
void __stdcall Wrap_SetStateByFlag(int p) {
    Arg16 arg;
    arg.a = 0.0;
    arg.b = 0;
    State_SetByFlag(p, arg);
}
