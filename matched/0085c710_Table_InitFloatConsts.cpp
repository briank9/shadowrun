// STATUS: MATCH
// DOES: [Network] Fills the tables with how often each kind of world update is sent and how urgent it is.
// NAME: NetUpdate_InitRateTables
struct Triple {
    float x, y, z;
    void Set(float a, float b, float c) {
        z = c;
        x = a;
        y = b;
    }
};
struct Pair {
    int low, high;
    void Set(int a, int b) { low = a; high = b; }
};
extern Triple g_intervals[12][4];
extern Pair g_ranges[12][2];
extern Pair g_defaults;

// FUNCTION: 0085c710
void Table_InitFloatConsts()
{
    g_intervals[0][0].Set(1.0f / 15.0f, 1.0f / 30.0f, 1.0f / 7.0f);
    g_intervals[0][1].Set(1.0f / 20.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[0][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 15.0f);
    g_intervals[1][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[1][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[1][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[2][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[2][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[2][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[3][0].Set(1.0f / 15.0f, 1.0f / 15.0f, 1.0f / 10.0f);
    g_intervals[3][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 20.0f);
    g_intervals[3][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 30.0f);
    g_intervals[4][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[4][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[4][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 15.0f);
    g_intervals[5][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[5][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[5][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[6][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[6][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[6][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[7][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[7][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[7][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[8][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[8][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[8][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[9][0].Set(1.0f / 10.0f, 1.0f / 15.0f, 1.0f / 5.0f);
    g_intervals[9][1].Set(1.0f / 20.0f, 1.0f / 20.0f, 1.0f / 7.0f);
    g_intervals[9][2].Set(1.0f / 30.0f, 1.0f / 30.0f, 1.0f / 10.0f);
    g_intervals[10][0].Set(1.0f, 1.0f / 15.0f, 1.0f);
    g_intervals[10][1].Set(1.0f / 2.0f, 1.0f / 20.0f, 1.0f / 2.0f);
    g_intervals[10][2].Set(1.0f / 3.0f, 1.0f / 30.0f, 1.0f / 3.0f);
    g_intervals[11][0].Set(1.0f, 1.0f, 1.0f);
    g_intervals[11][1].Set(1.0f / 5.0f, 1.0f / 5.0f, 1.0f / 5.0f);
    g_intervals[11][2].Set(1.0f / 10.0f, 1.0f / 10.0f, 1.0f / 10.0f);
    g_ranges[0][0].Set(5, 98);
    g_ranges[0][1].Set(5, 98);
    g_ranges[1][0].Set(5, 95);
    g_ranges[1][1].Set(5, 95);
    g_ranges[2][0].Set(10, 85);
    g_ranges[2][1].Set(10, 85);
    g_ranges[3][0].Set(5, 90);
    g_ranges[3][1].Set(1, 900);
    g_ranges[4][0].Set(5, 80);
    g_ranges[4][1].Set(5, 80);
    g_ranges[5][0].Set(10, 60);
    g_ranges[5][1].Set(10, 60);
    g_ranges[6][0].Set(5, 80);
    g_ranges[6][1].Set(4, 90);
    g_ranges[7][0].Set(15, 40);
    g_ranges[7][1].Set(15, 40);
    g_ranges[8][0].Set(5, 10);
    g_ranges[8][1].Set(5, 10);
    g_ranges[9][0].Set(5, 70);
    g_ranges[9][1].Set(15, 70);
    g_ranges[10][0].Set(30, 20);
    g_ranges[10][1].Set(30, 20);
    g_ranges[11][0].Set(60, 10);
    g_ranges[11][1].Set(60, 10);
    g_defaults.Set(10, 5);
}
