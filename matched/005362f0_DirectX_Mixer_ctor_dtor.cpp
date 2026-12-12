// STATUS: MATCH
namespace DirectX {
struct Channel {
    int pad[4];
    void Stop();
    ~Channel();
};
struct Mixer {
    Channel a, b;
    virtual ~Mixer();
};
extern Mixer* g_mixer;

// FUNCTION: 005362f0
Mixer::~Mixer() {
    b.Stop();
    a.Stop();
    g_mixer = 0;
}
}
