// STATUS: 17.4% sign-of-compare return and register order differ (original reuses cmp flags with sbb; ours recomputes)
// FUNCTION: 00a4de70
int Str_CompareOrdinal(const unsigned char* p1, const unsigned char* p2)
{
    const unsigned char* q2 = p2;
    const unsigned char* q1 = p1;
    for (;;) {
        unsigned char a = *q1;
        if (a != *q2) {
            int lt = a < *q2;
            return (1 - lt) - (lt != 0);
        }
        if (a == 0) {
            return 0;
        }
        a = q1[1];
        if (a != q2[1]) {
            int lt = a < q2[1];
            return (1 - lt) - (lt != 0);
        }
        q1 += 2;
        q2 += 2;
        if (a == 0) {
            return 0;
        }
    }
}
