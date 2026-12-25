// STATUS: MATCH
// NAME: DirectX::Mixer::~Mixer
// DOES: [Audio] Destroys the sound mixer, lets go of all objects in its two lists and clears the global pointer to it.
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
