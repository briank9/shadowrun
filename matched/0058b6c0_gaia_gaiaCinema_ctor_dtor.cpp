// STATUS: MATCH
// NAME: gaia::gaiaCinema::~gaiaCinema
// DOES: [AI] Destroys a cinema scene of the AI system with its script value.
namespace gaia {
struct Base {
    virtual ~Base();
    char pad[0x38];
};
struct Scene { ~Scene(); };
struct gaiaCinema : Base {
    Scene scene;
    virtual ~gaiaCinema();
};

// FUNCTION: 0058b6c0
gaiaCinema::~gaiaCinema() {}
}
