// STATUS: MATCH
// NAME: NodeTestThread::Run
// DOES: [Debug] Runs the test of the handle pools in its own thread.
// Thiscall method that forwards this (ecx) as one stack argument to a stdcall helper.
void __stdcall std_bad_alloc_ctor_dtor(void*);

struct NodeTestThread {
    void vf01();
};

// FUNCTION: 0046d7b0
void NodeTestThread::vf01()
{
    std_bad_alloc_ctor_dtor(this);
}
