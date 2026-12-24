// STATUS: MATCH
// DOES: [Network] Runs the connection of a match once per frame, with the LIVE session and a running vote.
// NAME: PCNetwork::GameConnection::Update
struct Queue {
    char pad00[0x1c];
    int count;
    char pad20[0x34];
    int mode;
    void flush();
};
struct Channel {
    bool enabled;
    char pad01[0x7f];
    Queue queue;
    void update(int arg);
    void process() {
        if (enabled) {
            update(0);
            Queue& q = queue;
            if (q.count || q.mode == 1)
                q.flush();
        }
    }
};
struct Manager {
    char pad00[0x1c];
    unsigned state;
    char pad20[0x2c0];
    bool busy;
    void advance();
};
extern Manager* g_manager;

namespace PCNetwork {
struct GameConnection {
    char pad00[0x68];
    int state;
    char pad6c[0x1015];
    bool pending;
    char pad1082[0xd6];
    Channel channel;
    void update();
    void process();
    void vf06();
};
}

// FUNCTION: 0068c370
void PCNetwork::GameConnection::vf06() {
    update();
    channel.process();
    if (state == 7 && pending)
        process();
    if (g_manager && g_manager->state < 4 && !g_manager->busy && state == 7)
        g_manager->advance();
}
