// STATUS: MATCH
// DOES: [AI] Copies an AI map node with its links.
// NAME: gaia::AIMap::Node::CopyFrom
struct Vec5ebe20 { int d[4]; Vec5ebe20& operator=(const Vec5ebe20& o); };
struct Entry { int a; float f; Vec5ebe20 v; };
struct Record {
    int a, b;
    Entry e[10];
    int t0; int t1; int t2; int t3; int t4; int t5; int t6; int t7; int t8; int t9; int t10; int t11; int t12; int t13; int t14; int t15; int t16; int t17; int t18; int t19; int t20; int t21; int t22; int t23; int t24;
    char flag;
    Record& operator=(const Record& o);
};

// FUNCTION: 005ec190
Record& Record::operator=(const Record& o)
{
    a = o.a;
    b = o.b;
    flag = o.flag;
    for (int i = 0; i < 10; i++)
        e[i] = o.e[i];
    t0 = o.t0;
    t1 = o.t1;
    t2 = o.t2;
    t3 = o.t3;
    t4 = o.t4;
    t5 = o.t5;
    t6 = o.t6;
    t7 = o.t7;
    t8 = o.t8;
    t9 = o.t9;
    t10 = o.t10;
    t11 = o.t11;
    t12 = o.t12;
    t13 = o.t13;
    t14 = o.t14;
    t15 = o.t15;
    t16 = o.t16;
    t17 = o.t17;
    t18 = o.t18;
    t19 = o.t19;
    t20 = o.t20;
    t21 = o.t21;
    t22 = o.t22;
    t23 = o.t23;
    t24 = o.t24;
    return *this;
}
