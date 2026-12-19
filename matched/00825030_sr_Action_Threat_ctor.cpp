// FUNCTION: 00825030
// FLAGS: /O2 /Gy /EHsc /MD /GS

struct ActionBase {
    unsigned char pad[0x54];
    ActionBase(int param);
    virtual ~ActionBase();
    virtual void vf00();
};

struct Member825 {
    Member825();
};

struct Action_Threat : public ActionBase {
    Member825 m_mem;
    Action_Threat(int param);
    virtual void vf00();
};

Action_Threat::Action_Threat(int param)
    : ActionBase(param)
{
}
