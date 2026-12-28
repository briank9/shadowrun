// STATUS: MATCH
// DOES: [Menus] Passes three numbers on to a slider of the menu library, probably its range and value.
// NAME: XuiSlider_SetRange_004275e0
// FUNCTION: 004275e0
struct Inner42;
int __stdcall Do42(Inner42* p, int a, int b, int c);
struct Outer42 {
    Inner42* ptr;
    int Fwd(int a, int b, int c);
};
int Outer42::Fwd(int a, int b, int c) {
    return Do42(ptr, a, b, c);
}
