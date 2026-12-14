// STATUS: MATCH
namespace sr {
struct Base {
    char pad[0xf98];
    bool Check(int, int);
};
struct Biped : Base {
    int state;
    bool IsBusy() const {
        if (state == 2 || state == 3) return true;
        return false;
    }
    bool vf17(int, int);
};

// FUNCTION: 007ab560
bool Biped::vf17(int action, int context) {
    if (!Check(action, context)) return false;
    switch (action) {
    case 1:
    case 17:
        return !IsBusy();
    default:
        return true;
    }
}
}
