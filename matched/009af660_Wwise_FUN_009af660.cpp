// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends all playbacks of a switch container.
// NAME: Wwise::SwitchCntr_EndAllPlaybacks_009af660
// FUNCTION: 0x009af660

struct ListNode_009af660 {
    ListNode_009af660* pNext;
    int pad;
    int val;
};
struct Mgr_009af660 {
    char pad0[0x100];
    ListNode_009af660* m_pHead;
    char pad1[0xc];
    unsigned int m_count;
    void Process(int* p);
    void Run();
};
void Mgr_009af660::Run() {
    if (m_count > 0) {
        for (ListNode_009af660* p = m_pHead; p != 0; p = p->pNext)
            Process(&p->val);
    }
}
