// STATUS: MATCH
// DOES: [Havok] Constructor of hkPositionConstraintMotor: force limits -1000000 and 1000000, tau 0.8, damping 1, recovery velocities 2 and 1.
// FLAGS: /O2 /Gy
// FUNCTION: 00ab5ff0
struct hkReferencedObject { unsigned short m_memSize; unsigned short m_ref; virtual ~hkReferencedObject(); __forceinline hkReferencedObject() : m_ref(1) {} };
template<class E, class S> struct hkEnum { S m_storage; __forceinline hkEnum() {} __forceinline hkEnum(E e) { m_storage = (S)e; } __forceinline void operator=(E e) { m_storage = (S)e; } };
enum MotorType { TYPE_INVALID, TYPE_POSITION };
struct hkConstraintMotor : hkReferencedObject { hkEnum<MotorType, signed char> m_type; __forceinline hkConstraintMotor() : m_type(TYPE_INVALID) {} };
struct hkLimitedForceConstraintMotor : hkConstraintMotor { float m_minForce, m_maxForce; __forceinline hkLimitedForceConstraintMotor() { m_minForce = -1000000.0f; m_maxForce = 1000000.0f; } };
struct hkPositionConstraintMotor : hkLimitedForceConstraintMotor { float m_tau, m_damping, m_1c, m_20; hkPositionConstraintMotor(float current); virtual ~hkPositionConstraintMotor(); }; // vtable 0xfe93c8
hkPositionConstraintMotor::hkPositionConstraintMotor(float current) { m_type = TYPE_POSITION; m_tau = 0.8f; m_damping = 1.0f; m_20 = 1.0f; m_1c = 2.0f; }
