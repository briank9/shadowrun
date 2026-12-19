// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Agent {
    virtual ~Agent();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void* param);
};
struct Entry {
    int key;
    Agent* agent;
};
struct hkMultiSphereAgent : Agent {
    int pad0;
    int pad1;
    Entry* m_data;
    int m_size;
    virtual void vf6(void* param);
};

// FUNCTION: 00a916f0
void hkMultiSphereAgent::vf6(void* param) {
    for (int i = 0; i < m_size; i++) {
        m_data[i].agent->vf6(param);
    }
    delete this;
}
