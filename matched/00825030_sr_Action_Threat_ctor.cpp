// STATUS: MATCH
// FUNCTION: 00825030
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [AI] Creates a script action about a threat with an empty script value.
// NAME: sr::Action_Threat::Action_Threat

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
