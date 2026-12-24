// STATUS: MATCH
// DOES: [Animation] Returns the place of one end of an aim-at link, including its own offset.
// NAME: AimConstraint::GetFullTransform
extern const float g_zero, g_one;

struct Matrix {
    float m[4][3];
    Matrix() {}
    Matrix(const Matrix&);
    enum Init { Identity };
    Matrix(Init) {
        const float zero = g_zero, one = g_one;
        m[0][0] = one; m[0][1] = zero; m[0][2] = zero;
        m[1][0] = zero; m[1][1] = one; m[1][2] = zero;
        m[2][0] = zero; m[2][1] = zero; m[2][2] = one;
        m[3][0] = zero; m[3][1] = zero; m[3][2] = zero;
    }
};

Matrix* Mat34_InvertRigid(Matrix* dest, const Matrix* source);
struct Type { bool IsAncestorOf(const Type*); };
extern const Type* g_derivedType;
struct Entity {
    int fields[2];
    Type* type;
    char pad_c[0x90 - 0xc];
    Matrix world;
    char pad_c0[0x30];
    Matrix local;
};
struct EntityHandle { unsigned h; Entity* Resolve(); };
struct Provider { const Matrix& Current(); };
struct Slot { Provider* GetProvider(); };
struct SlotHandle { unsigned h; Slot* Resolve(); };
struct TransformSource {
    int fields[2];
    int kind;
    EntityHandle entityHandle;
    SlotHandle slotHandle;
    Matrix Mat_GetEntityTransform();
};

// FUNCTION: 0097b0a0
Matrix TransformSource::Mat_GetEntityTransform()
{
    switch (kind) {
        case 1: {
            Entity* entity = entityHandle.Resolve();
            if (entity->type->IsAncestorOf(g_derivedType)) {
                __declspec(align(16)) Matrix inverse, product;
                Mat34_InvertRigid(&inverse, &entity->local);
                const float& m11 = entity->world.m[1][1];
                const float& m12 = entity->world.m[1][2];
                product.m[0][0] = inverse.m[0][0] * entity->world.m[0][0] +
                                  inverse.m[0][1] * entity->world.m[1][0] +
                                  inverse.m[0][2] * entity->world.m[2][0];
                product.m[1][0] = inverse.m[1][0] * entity->world.m[0][0] +
                                  inverse.m[1][1] * entity->world.m[1][0] +
                                  inverse.m[1][2] * entity->world.m[2][0];
                product.m[2][0] = inverse.m[2][0] * entity->world.m[0][0] +
                                  inverse.m[2][1] * entity->world.m[1][0] +
                                  inverse.m[2][2] * entity->world.m[2][0];
                product.m[3][0] = inverse.m[3][0] * entity->world.m[0][0] +
                                  inverse.m[3][1] * entity->world.m[1][0] +
                                  inverse.m[3][2] * entity->world.m[2][0] +
                                  entity->world.m[3][0];
                product.m[0][1] = inverse.m[0][0] * entity->world.m[0][1] +
                                  inverse.m[0][1] * m11 +
                                  inverse.m[0][2] * entity->world.m[2][1];
                product.m[1][1] = inverse.m[1][0] * entity->world.m[0][1] +
                                  inverse.m[1][1] * m11 +
                                  inverse.m[1][2] * entity->world.m[2][1];
                product.m[2][1] = inverse.m[2][0] * entity->world.m[0][1] +
                                  inverse.m[2][1] * m11 +
                                  inverse.m[2][2] * entity->world.m[2][1];
                product.m[3][1] = inverse.m[3][0] * entity->world.m[0][1] +
                                  inverse.m[3][1] * m11 +
                                  inverse.m[3][2] * entity->world.m[2][1] +
                                  entity->world.m[3][1];
                product.m[0][2] = inverse.m[0][0] * entity->world.m[0][2] +
                                  inverse.m[0][1] * m12 +
                                  inverse.m[0][2] * entity->world.m[2][2];
                product.m[1][2] = inverse.m[1][0] * entity->world.m[0][2] +
                                  inverse.m[1][1] * m12 +
                                  inverse.m[1][2] * entity->world.m[2][2];
                product.m[2][2] = inverse.m[2][0] * entity->world.m[0][2] +
                                  inverse.m[2][1] * m12 +
                                  inverse.m[2][2] * entity->world.m[2][2];
                product.m[3][2] = inverse.m[3][0] * entity->world.m[0][2] +
                                  inverse.m[3][1] * m12 +
                                  inverse.m[3][2] * entity->world.m[2][2] +
                                  entity->world.m[3][2];
                return product;
            }
            return entity->world;
        }
        case 2:
            return slotHandle.Resolve()->GetProvider()->Current();
        default: {
            return Matrix(Matrix::Identity);
        }
    }
}
