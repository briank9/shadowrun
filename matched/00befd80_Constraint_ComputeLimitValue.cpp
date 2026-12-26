// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out target speed, largest forces, strength and damping of a constraint motor: position, speed, spring or own function.
// NAME: hkConstraint_CalcMotorData
#include <math.h>

struct StepInfo {
  float deltaTime;
  int pad[2];
  float substep, invSubstep;
};
struct MotorInput {
  float mass;
  const StepInfo* step;
  int pad8;
  float position, delta, error;
};
struct MotorOutput {
  float position, velocity, maxForce, minForce, tau, damping;
};
struct ConstraintMotor {
  int pad[2];
  signed char type;
  float minForce, maxForce;
};
struct PositionMotor : ConstraintMotor {
  float tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity;
};
struct VelocityMotor : ConstraintMotor {
  float tau, targetVelocity;
  bool useVelocityTarget;
};
struct SpringMotor : ConstraintMotor {
  float springConstant, springDamping;
};
struct CallbackMotor : ConstraintMotor {
  void (__cdecl *callback)(const CallbackMotor*, const MotorInput*, MotorOutput*);
};

__forceinline float clamp(float value, float lo, float hi) {
  return value < lo ? lo : value > hi ? hi : value;
}

// FUNCTION: 00befd80
void Constraint_ComputeLimitValue(const ConstraintMotor* motor, const MotorInput* in, MotorOutput* out) {
  float position, velocity, maxForce, minForce, tau, damping;
  switch (motor->type) {
  case 1: {
    const PositionMotor* m = static_cast<const PositionMotor*>(motor);
    float delta = in->delta;
    float error = in->error;
    float recovery = error * m->proportionalRecoveryVelocity * in->step->substep;
    float remaining = error - recovery;
    float step = m->constantRecoveryVelocity * in->step->substep;
    if (fabs(remaining) > step)
      recovery += remaining > 0 ? step : -step;
    else
      recovery = error;
    float limit = (float)fabs(error);
    recovery = clamp(recovery, -limit - in->position, limit - in->position);
    velocity = (recovery + delta) * in->step->invSubstep;
    position = in->position;
    maxForce = m->maxForce;
    minForce = -maxForce;
    tau = m->tau;
    damping = m->damping;
    break;
  }
  case 2: {
    const VelocityMotor* m = static_cast<const VelocityMotor*>(motor);
    if (m->useVelocityTarget)
      velocity = (in->error + in->delta) * in->step->invSubstep;
    else
      velocity = m->targetVelocity;
    position = in->position;
    tau = m->tau;
    damping = m->tau;
    maxForce = m->maxForce;
    minForce = m->minForce;
    break;
  }
  case 3: {
    const SpringMotor* m = static_cast<const SpringMotor*>(motor);
    velocity = 0.0f;
    position = in->error + in->delta;
    float invMass = 1.0f / in->mass;
    float dt = in->step->deltaTime;
    tau = clamp(m->springConstant * dt * dt * invMass, 0, 1);
    damping = clamp(m->springDamping * dt * invMass, 0, 1);
    maxForce = m->maxForce;
    minForce = m->minForce;
    break;
  }
  case 4: {
    const CallbackMotor* m = static_cast<const CallbackMotor*>(motor);
    m->callback(m, in, out);
    return;
  }
  default:
    return;
  }
  out->velocity = velocity;
  out->position = position;
  out->maxForce = maxForce;
  out->minForce = minForce;
  out->tau = tau;
  out->damping = damping;
}
