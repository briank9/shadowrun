// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct QueryObj {
    void QueryProp(int* outProp);
};

struct ChannelObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08(int x);

    unsigned char pad[0x6c];
    int m_id70;

    int SwitchSource(int id);
};

struct ChannelNode {
    ChannelNode* next;
    int key;
    ChannelObj* val;
};

struct ChannelList {
    ChannelNode* m_head;

    ChannelObj** Exists(int key) {
        ChannelNode* cur = m_head;
        while (cur) {
            if (cur->key == key)
                return &cur->val;
            cur = cur->next;
        }
        return 0;
    }

    void Unset(int key);
};

extern ChannelList g_channelList;

ChannelObj* CreateChannel(int id, int prop);
void DestroyAndFree(ChannelObj* ch);

// FUNCTION: 009ca420
ChannelObj* Registry_FindOrCreate(int id, QueryObj* q) {
    ChannelObj** pp = g_channelList.Exists(id);
    if (!pp) {
        int prop;
        q->QueryProp(&prop);
        ChannelObj* ch = CreateChannel(id, prop);
        if (ch && ch->SwitchSource(id) != 1) {
            ch->Vf08(0);
            g_channelList.Unset(ch->m_id70);
            DestroyAndFree(ch);
            ch = 0;
        }
        return ch;
    }
    return *pp;
}
