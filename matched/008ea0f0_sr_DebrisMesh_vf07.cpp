// STATUS: MATCH
// NAME: sr::SimpleMesh::Release
// DOES: [Map] Takes the mesh out of its map sector and destroys it; virtual function 7 of sr::SimpleMesh and 2 more classes.
struct TestNode {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3();
    virtual void t4(); virtual void t5(); virtual void t6();
    virtual void vf07();
};
namespace sr {
struct DebrisMesh : public TestNode {
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d();
    virtual void vf07();
};
}
// FUNCTION: 008ea0f0
void sr::DebrisMesh::vf07()
{
    this->s15();
    ::TestNode::vf07();
}
