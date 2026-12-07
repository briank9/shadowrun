// STATUS: MATCH
struct MeshShape {
    virtual void vf00();
    virtual int vf01();
    virtual int First();
    virtual int Next(int i);
};

// FUNCTION: 00a5af90
int MeshShape::vf01()
{
    int n = 0;
    for (int i = First(); i != -1; i = Next(i)) {
        n = n + 1;
    }
    return n;
}
