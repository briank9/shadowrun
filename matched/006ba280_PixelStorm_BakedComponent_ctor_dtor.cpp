// STATUS: MATCH
// NAME: PixelStorm::BakedComponent::~BakedComponent
// DOES: [Particles] Destroys an effect component with a fixed shape.
namespace Elemental {
struct SortedPrimitive {
    virtual void Execute();
    char reserved[0x134];
    ~SortedPrimitive();
};
}
namespace PixelStorm {
struct TableRef { ~TableRef(); };
struct BakedComponent : Elemental::SortedPrimitive {
    TableRef table;
    ~BakedComponent();
};

// FUNCTION: 006ba280
BakedComponent::~BakedComponent() {
}
}
