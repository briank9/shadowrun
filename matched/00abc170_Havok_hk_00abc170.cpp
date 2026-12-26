// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Goes through the list of commands of a freely built constraint and builds the rows for the solver: points, axes, limits, friction and motors.
// NAME: hkGenericConstraintData_BuildFromScheme

struct hkRotation;
struct hkTransform;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
    }
    void setTransformedPos(const hkTransform&, const hkVector4&); // 00b3bfa0
    void setRotatedDir(const hkRotation&, const hkVector4&);
};

struct hkRotation {
    hkVector4 col0, col1, col2;
    hkRotation& operator=(const hkRotation&); // 00504370
    void setMul(const hkRotation&, const hkRotation&); // 00b41d70
};
struct hkTransform {
    hkRotation rotation;
    hkVector4 translation;
};

__forceinline void hkVector4::setRotatedDir(const hkRotation& r, const hkVector4& v) {
    float a = v.x, b = v.y, c = v.z;
    x = r.col0.x * a + r.col1.x * b + r.col2.x * c;
    y = r.col0.y * a + r.col1.y * b + r.col2.y * c;
    z = r.col0.z * a + r.col1.z * b + r.col2.z * c;
    w = 0.0f;
}

struct __declspec(align(16)) hkConstraintQueryIn {
    char pad00[0x20];
    struct Strength { float value; } strength; // +0x20
    char pad24[0x14];
    const hkTransform* transformA;
    const hkTransform* transformB;
    char pad40[0x20];
};
struct hkConstraintQueryOut;

struct ConstraintVars {
    hkVector4 pivotA, pivotB;
    hkVector4 linearBasis[3];
    hkRotation angularBasisA, angularBasisB;
    const hkTransform* transformA;
    const hkTransform* transformB;
    int numRows;
};
struct ConstraintModifier {
    virtual ~ConstraintModifier();
    virtual void modify(ConstraintVars&, int);
};
template<class T> struct hkArray {
    T* data;
    int size, capacityAndFlags;
};
struct hkGenericConstraintScheme {
    char pad00[0x10];
    hkArray<hkVector4> parameters;
    hkArray<int> commands;
    hkArray<ConstraintModifier*> modifiers;
};

struct hkGenericConstraintData {
    enum Command {
        CMD_END = 0, CMD_PIVOT_A = 1, CMD_PIVOT_B = 2,
        CMD_LINEAR_AXIS_A = 3, CMD_LINEAR_AXIS_B = 4, CMD_LINEAR_AXIS_WORLD = 5,
        CMD_CONSTRAIN_LINEAR = 6, CMD_CONSTRAIN_ALL_LINEAR = 7, CMD_ANGULAR_BASIS_A = 8,
        CMD_ANGULAR_BASIS_B = 9, CMD_USE_ROTATION_A = 10, CMD_USE_ROTATION_B = 11,
        CMD_CONSTRAIN_ANGULAR = 12, CMD_CONSTRAIN_ALL_ANGULAR = 13, CMD_ANGULAR_MOTOR = 14,
        CMD_LINEAR_MOTOR = 15, CMD_LINEAR_LIMIT = 16, CMD_ANGULAR_LIMIT = 17,
        CMD_CONE_LIMIT = 18, CMD_TWIST_LIMIT = 19, CMD_ANGULAR_FRICTION = 20,
        CMD_LINEAR_FRICTION = 21, CMD_SCALE_STRENGTH = 22, CMD_RESTORE_STRENGTH = 23,
        CMD_MODIFY = 24
    };

    typedef void BuildRows(const int*&, hkVector4*&, hkGenericConstraintScheme&,
                           ConstraintVars&, hkConstraintQueryIn&, hkConstraintQueryOut*);
    __declspec(noalias) BuildRows constrainLinear;       // 00abc950
    __declspec(noalias) BuildRows constrainAllLinear;    // 00abbd90
    __declspec(noalias) BuildRows constrainAngular;      // 00abc9f0
    __declspec(noalias) BuildRows constrainAllAngular;   // 00abcb20
    __declspec(noalias) BuildRows linearLimit;           // 00abd0a0
    __declspec(noalias) BuildRows angularLimit;          // 00abd150
    __declspec(noalias) BuildRows coneLimit;             // 00abcd90
    __declspec(noalias) BuildRows twistLimit;            // 00abcf70
    __declspec(noalias) BuildRows angularMotor;          // 00abd590
    __declspec(noalias) BuildRows linearMotor;           // 00abd260
    __declspec(noalias) BuildRows angularFriction;       // 00abd3a0
    __declspec(noalias) BuildRows linearFriction;        // 00abc030

    void hk_00abc170(hkGenericConstraintScheme&, const hkConstraintQueryIn&, hkConstraintQueryOut*);
};

// FUNCTION: 00abc170
void hkGenericConstraintData::hk_00abc170(hkGenericConstraintScheme& scheme,
                                          const hkConstraintQueryIn& input, hkConstraintQueryOut* output) {
    // Strength changes last until a restore command or the end of this scheme.
    hkConstraintQueryIn in = input;
    ConstraintVars vars;
    const hkTransform* a = in.transformA;
    const hkTransform* b = in.transformB;
    vars.transformA = a;
    vars.numRows = 0;
    vars.transformB = b;

    // The row builders take both cursors by reference. Only limits, motors and
    // friction consume vector parameters, so those cases refresh the cached pointer.
    hkVector4* data = scheme.parameters.data;
    hkVector4* cursor = data;
    const int* cmd = scheme.commands.data;
    ConstraintModifier** modifier = scheme.modifiers.data;

    for (;;) {
        switch (*cmd) {
        case CMD_LINEAR_AXIS_A:
            vars.linearBasis[*++cmd].setRotatedDir(vars.transformA->rotation, *data);
            cursor = ++data;
            break;
        case CMD_LINEAR_AXIS_B:
            vars.linearBasis[*++cmd].setRotatedDir(vars.transformB->rotation, *data);
            cursor = ++data;
            break;
        case CMD_LINEAR_AXIS_WORLD:
            vars.linearBasis[*++cmd] = *data;
            cursor = ++data;
            break;
        case CMD_CONSTRAIN_LINEAR:
            constrainLinear(cmd, cursor, scheme, vars, in, output);
            break;
        case CMD_CONSTRAIN_ALL_LINEAR:
            constrainAllLinear(cmd, cursor, scheme, vars, in, output);
            break;
        case CMD_ANGULAR_BASIS_A: {
            const hkRotation& basis = *reinterpret_cast<const hkRotation*>(data);
            data += 3;
            cursor = data;
            vars.angularBasisA.setMul(vars.transformA->rotation, basis);
            break;
        }
        case CMD_ANGULAR_BASIS_B: {
            const hkRotation& basis = *reinterpret_cast<const hkRotation*>(data);
            data += 3;
            cursor = data;
            vars.angularBasisB.setMul(vars.transformB->rotation, basis);
            break;
        }
        case CMD_USE_ROTATION_A:
            vars.angularBasisA = vars.transformA->rotation;
            break;
        case CMD_USE_ROTATION_B:
            vars.angularBasisB = vars.transformB->rotation;
            break;
        case CMD_CONSTRAIN_ANGULAR:
            constrainAngular(cmd, cursor, scheme, vars, in, output);
            break;
        case CMD_CONSTRAIN_ALL_ANGULAR:
            constrainAllAngular(cmd, cursor, scheme, vars, in, output);
            break;
        case CMD_LINEAR_LIMIT:
            linearLimit(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_ANGULAR_LIMIT:
            angularLimit(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_CONE_LIMIT:
            coneLimit(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_TWIST_LIMIT:
            twistLimit(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_ANGULAR_MOTOR:
            angularMotor(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_LINEAR_MOTOR:
            linearMotor(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_ANGULAR_FRICTION:
            angularFriction(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_LINEAR_FRICTION:
            linearFriction(cmd, cursor, scheme, vars, in, output);
            data = cursor;
            break;
        case CMD_PIVOT_A:
            vars.pivotA.setTransformedPos(*vars.transformA, *data);
            cursor = ++data;
            break;
        case CMD_PIVOT_B:
            vars.pivotB.setTransformedPos(*vars.transformB, *data);
            cursor = ++data;
            break;
        case CMD_SCALE_STRENGTH: {
            float scale = data->x;
            cursor = ++data;
            in.strength.value *= scale;
            break;
        }
        case CMD_RESTORE_STRENGTH:
            in.strength = input.strength;
            break;
        case CMD_MODIFY:
            (*modifier)->modify(vars, *++cmd);
            ++modifier;
            break;
        case CMD_END:
            return;
        }
        ++cmd;
    }
}
