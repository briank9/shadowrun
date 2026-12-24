// STATUS: MATCH
// DOES: [AI] Creates an AI map node without links.
// NAME: gaia::AIMap::Node::Node
struct E18 { int d[6]; E18(); ~E18(); };

struct Obj {
    int a;
    int b;
    E18 arr[10];
    int x[25];
    bool flag;
    Obj();
};

// FUNCTION: 005ec0c0
Obj::Obj()
{
    a = -1;
    b = -1;
    x[0] = -1;
    x[1] = -1;
    x[2] = -1;
    x[3] = -1;
    x[4] = -1;
    x[5] = -1;
    x[6] = -1;
    x[7] = -1;
    x[8] = -1;
    x[9] = -1;
    x[10] = -1;
    x[11] = -1;
    x[12] = -1;
    x[13] = -1;
    x[14] = -1;
    x[15] = -1;
    x[16] = -1;
    x[17] = -1;
    x[18] = -1;
    x[19] = -1;
    x[20] = -1;
    x[21] = -1;
    x[22] = -1;
    x[23] = -1;
    x[24] = -1;
    flag = false;
}
