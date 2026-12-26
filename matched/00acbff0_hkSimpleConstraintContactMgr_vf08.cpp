// STATUS: MATCH
// DOES: [Physics] If the object is not zero, calls virtual function 00 of the object with 1; virtual function 08 of hkSimpleConstraintContactMgr.
struct TestNode {
    virtual void vf00(int a);
    virtual void vf07();
};

// FUNCTION: 00acbff0
void TestNode::vf07()
{
    if (this) {
        vf00(1);
    }
}
