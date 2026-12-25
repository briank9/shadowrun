// STATUS: MATCH
// NAME: Adept::Difficulty::Difficulty
// DOES: [Game modes] Creates the settings of a difficulty; the factor starts as 1.
void __stdcall Obj_SetField8(int v);

namespace Adept {
struct DifficultyBase0 {
    DifficultyBase0(int a) { Obj_SetField8(a); }
};
struct Difficulty : DifficultyBase0 {
    Difficulty(int a);
    virtual void vf();
    char pad_0[8];
    float field_0c;
};
}

// FUNCTION: 0052e3d0
Adept::Difficulty::Difficulty(int a) : DifficultyBase0(a) {
    field_0c = 1.0f;
}
