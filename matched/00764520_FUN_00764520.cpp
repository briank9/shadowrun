// STATUS: MATCH - wrong parameter count (ret N of the original), 5 ints and 2 doubles
// DOES: [HUD] Adds a marker with a fixed place to the HUD, with two given time values.
// FLAGS: /O2 /Gy /EHsc /MD
extern const double g_double_00f11ba8;                                 // -1.0
struct HelperCaller764 {
    void helper(int z, int a, int b, int c, int d, int e, int f, int g, double h, double i, double j, double k, int l, int m);
    void call(int a, int b, int c, int d, int e, double f, double g);
};
// FUNCTION: 00764520
void HelperCaller764::call(int a, int b, int c, int d, int e, double f, double g)
{
    helper(0, a, b, c, d, d, d, e, g_double_00f11ba8, 0.0, f, g, 1, 1);
}
