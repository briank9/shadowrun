// STATUS: MATCH
struct ObjInit {
    void Init(unsigned* p, int k);
    void Setup(int k);
    void InitAndSetup2(unsigned* p);
};
// FUNCTION: 0062f110
void ObjInit::InitAndSetup2(unsigned* p)
{
    *p = 0;
    Init(p, 2);
    Setup(2);
}
