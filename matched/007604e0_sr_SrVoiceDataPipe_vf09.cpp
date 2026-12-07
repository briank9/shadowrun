// STATUS: MATCH
struct TestNode {
    virtual void vf00(int a);
    virtual void vf07();
};

// FUNCTION: 007604e0
void TestNode::vf07()
{
    if (this) {
        vf00(1);
    }
}
