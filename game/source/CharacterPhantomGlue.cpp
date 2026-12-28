// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CharacterPhantomGlue.cpp - the name is ours, the exe does not give the original one away.
// The physics of the characters: the states in which they move, and the glue between a character and its phantom.
// The functions are at 0x00628230-0x0062de2f in the exe.
// Not here yet:
//   0x00628ca0 (GetObjectTransform)  close, but some numbers are added and multiplied in the other order
//   0x00629a00 (AddVelocity)  close, but two loads are swapped
//   0x0062baa0 (BadgerCharacterStateClimbing::Update)  the vectors stand in other places on the stack
//   0x0062a1a0 (CalculateMovement)  only matches with a trick so far
//   0x006282f0 (empty), 0x00628430, 0x00628730, 0x00629d10, 0x00629f60 (return the first value of an object), 0x00628950
//   (returns its object) and 0x00629d50 (absolute value of a number)  tiny functions that nobody can place
#include "CharacterPhantomGlue.h"
#include "AdeptJointElement.h"
#include "BadgerCharacterStates.h"
#include "CharacterListener.h"
#include "CharacterPhantomCollector.h"
#include "Collidable.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameClock.h"
#include "Havok.h"
#include "RagDoll.h"
#include "RayCaster.h"
#include "ShapeNote.h"
#include "Stream.h"
#include "World.h"
#include "Havok/hkCharacterProxy.h"
#include "Havok/hkCollisionListener.h"
#include "Havok/hkPhantom.h"

namespace Havok
{
ClassData* CharacterPhantomGlue::s_class;

// The class is ahead of its base class by 0 versions, then 2, then 3.
static const unsigned short s_versions[] = { 0, 2, 3 };                // 0x00f31210

// FUNCTION: 006282d0 ?UnregisterClass@CharacterPhantomGlue@Havok@@SAXXZ
void CharacterPhantomGlue::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The first part of a step of the ragdoll, if the character has one: it follows their animation.
// FUNCTION: 00628310 ?DriveRagDoll@CharacterPhantomGlue@Havok@@UAEXABUMatrix4x3@@PAVCollidable@2@M@Z
void CharacterPhantomGlue::DriveRagDoll(const Matrix4x3& transform, Collidable* object, float deltaTime)
{
    if (m_ragDoll)
        m_ragDoll->FollowAnimation(transform, object, deltaTime);
}

// The second part of a step of the ragdoll, if the character has one.
// FUNCTION: 00628340 ?UpdateRagDoll@CharacterPhantomGlue@Havok@@UAEXPAVCollidable@2@M@Z
void CharacterPhantomGlue::UpdateRagDoll(Collidable* object, float deltaTime)
{
    if (m_ragDoll)
        m_ragDoll->Update(object, deltaTime);
}

// Keeps the value and hands it on to the state for standing on the ground. What it means is not known.
// FUNCTION: 00628360 ?SetUnknownAC@CharacterPhantomGlue@Havok@@QAEX_N@Z
void CharacterPhantomGlue::SetUnknownAC(bool value)
{
    m_unknownAC = value;
    m_onGround->SetUnknown19(value);
}

// Fills in only the speed of the movement; the second vector, the turning speed, stays as it was.
// FUNCTION: 00628380 ?GetVelocities@CharacterPhantomGlue@Havok@@UAEXAAUVec3@@0@Z
void CharacterPhantomGlue::GetVelocities(Vec3& velocity, Vec3&) { Convert(velocity, m_proxy->GetLinearVelocity()); }

// FUNCTION: 006283a0 ?ProcessConstraints@CharacterPhantomGlue@Havok@@UAEXABV?$hkArray@UhkRootCdPoint@@@@AAUhkSimplexSolverInput@@@Z
void CharacterPhantomGlue::ProcessConstraints(const hkArray<hkRootCdPoint>&, hkSimplexSolverInput&) {}

// FUNCTION: 006283b0 ?OnContactPointAdded@CharacterPhantomGlue@Havok@@UAEXABUhkRootCdPoint@@@Z
void CharacterPhantomGlue::OnContactPointAdded(const hkRootCdPoint&) {}

// False without a ragdoll, too.
// FUNCTION: 006283f0 ?IsRagDollActive@CharacterPhantomGlue@Havok@@QBE_NXZ
bool CharacterPhantomGlue::IsRagDollActive() const { return m_ragDoll ? m_ragDoll->IsActive() : false; }

// FUNCTION: 00628410 ?HasRagDoll@CharacterPhantomGlue@Havok@@QBE_NXZ
bool CharacterPhantomGlue::HasRagDoll() const
{
    if (m_ragDoll)
        return true;
    return false;
}

// Moves a character for one step while the grapple pulls him.
// FUNCTION: 00628790 ?Update@BadgerCharacterStateGrapplePulling@Havok@@UAEXAAVhkCharacterContext@@ABUhkCharacterInput@@AAUhkCharacterOutput@@@Z
void BadgerCharacterStateGrapplePulling::Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output)
{
    const CharacterMoveData* data = (const CharacterMoveData*)input.m_userData;
    if (!data->m_isGrappling)
    {
        if (input.m_wantJump)
            context.SetState(kCharacterJumping, input, output);
        else if (input.m_isSupported)
            context.SetState(kCharacterOnGround, input, output);
        else
            context.SetState(kCharacterInAir, input, output);
        return;
    }
    if (data->m_isGrappleAttached)
    {
        context.SetState(kCharacterGrappleAttached, input, output);
        return;
    }
    hkVector4 zero;
    zero.Set(0.0f, 0.0f, 0.0f);
    output.m_velocity = zero;
    output.m_velocity = data->m_grappleVelocity;
    output.m_inputVelocity = output.m_velocity;
}

// Moves a character for one step while he hangs on the grapple.
// FUNCTION: 00628880 ?Update@BadgerCharacterStateGrappleAttached@Havok@@UAEXAAVhkCharacterContext@@ABUhkCharacterInput@@AAUhkCharacterOutput@@@Z
void BadgerCharacterStateGrappleAttached::Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output)
{
    const CharacterMoveData* data = (const CharacterMoveData*)input.m_userData;
    if (!data->m_isGrappling)
    {
        if (input.m_wantJump)
            context.SetState(kCharacterJumping, input, output);
        else if (input.m_isSupported)
            context.SetState(kCharacterOnGround, input, output);
        else
            context.SetState(kCharacterInAir, input, output);
        return;
    }
    if (!data->m_isGrappleAttached)
    {
        context.SetState(kCharacterGrapplePulling, input, output);
        return;
    }
    if (input.m_isSupported)
    {
        context.SetState(kCharacterOnGround, input, output);
        return;
    }
    hkVector4 zero;
    zero.Set(0.0f, 0.0f, 0.0f);
    output.m_velocity = zero;
    output.m_inputVelocity = output.m_velocity;
}

// Starts a jump with the speed needed for the jump height and goes on to the state in the air.
// FUNCTION: 00628960 ?Update@BadgerCharacterStateJumping@Havok@@UAEXAAVhkCharacterContext@@ABUhkCharacterInput@@AAUhkCharacterOutput@@@Z
void BadgerCharacterStateJumping::Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output)
{
    // The same as Length3; y is read first in the exe.
    const hkVector4& acceleration = input.m_characterGravity;
    float y = acceleration.y;
    float x = acceleration.x;
    float gravity = hkMath::Sqrt(x * x + y * y + acceleration.z * acceleration.z);
    float height = hkMath::Abs(m_jumpHeight);
    float neededSpeed = hkMath::Sqrt(2.0f * gravity * height);
    hkVector4 relative;
    relative.SetDifference(input.m_velocity, input.m_surfaceVelocity);
    float speed = relative.Dot3(input.m_up);
    if (speed < neededSpeed)
        output.m_velocity.SetSumWithProduct(input.m_velocity, input.m_up, neededSpeed - speed);
    context.SetState(kCharacterInAir, input, output);
}

// Changes the group part of the collision filter of a character and passes it on to its ragdoll.
// FUNCTION: 00628b60 ?SetFilterGroup@CharacterPhantomGlue@Havok@@UAEXPAVWorld@2@G@Z
void CharacterPhantomGlue::SetFilterGroup(World* world, unsigned short group)
{
    SkeletonGlue::SetFilterGroup(world, group);
    if (world && m_body && IsInWorld())
    {
        world->GetHavokWorld()->UpdateCollisionFilterOnPhantom(hkGetPhantom(m_body->GetCollidable()), 1);
        if (m_ragDoll)
            m_ragDoll->RefreshFilters(world);
    }
}

// Changes the layer part of the collision filter of a character and passes it on to its ragdoll.
// FUNCTION: 00628bb0 ?SetFilterLayer@CharacterPhantomGlue@Havok@@UAEXPAVWorld@2@I@Z
void CharacterPhantomGlue::SetFilterLayer(World* world, unsigned layer)
{
    SkeletonGlue::SetFilterLayer(world, layer);
    if (world && m_body && IsInWorld())
    {
        world->GetHavokWorld()->UpdateCollisionFilterOnPhantom(hkGetPhantom(m_body->GetCollidable()), 1);
        if (m_ragDoll)
            m_ragDoll->RefreshFilters(world);
    }
}

// Changes the whole collision filter of a character and passes it on to its ragdoll.
// FUNCTION: 00628c00 ?SetFilter@CharacterPhantomGlue@Havok@@UAEXPAVWorld@2@IG@Z
void CharacterPhantomGlue::SetFilter(World* world, unsigned layer, unsigned short group)
{
    SkeletonGlue::SetFilter(world, layer, group);
    if (world && m_body && IsInWorld())
    {
        world->GetHavokWorld()->UpdateCollisionFilterOnPhantom(hkGetPhantom(m_body->GetCollidable()), 1);
        if (m_ragDoll)
            m_ragDoll->RefreshFilters(world);
    }
}

// Moves a game object to where the physics has put its character.
// FUNCTION: 00628c60 ?ReadBack@CharacterPhantomGlue@Havok@@UAEXPAVCollidable@2@@Z
void CharacterPhantomGlue::ReadBack(Collidable* object)
{
    Matrix4x3 transform;
    GetObjectTransform(object, transform);
    object->SetTransform(transform);
}

// Frees the movement states of a character: ground, air, jump, ladder and grapple.
// FUNCTION: 00629260 ?FreeStates@CharacterPhantomGlue@Havok@@AAEXXZ
void CharacterPhantomGlue::FreeStates()
{
    delete m_context;
    m_onGround->RemoveReference();
    m_onGround = 0;
    m_inAir->RemoveReference();
    m_inAir = 0;
    m_jumping->RemoveReference();
    m_jumping = 0;
    m_climbing->RemoveReference();
    m_climbing = 0;
    m_grapplePulling->RemoveReference();
    m_grapplePulling = 0;
    m_grappleAttached->RemoveReference();
    m_grappleAttached = 0;
}

// Passes four movement values of a character on to its movement states.
// FUNCTION: 00629350 ?SetMovement@CharacterPhantomGlue@Havok@@QAEXMMMM@Z
void CharacterPhantomGlue::SetMovement(float speed, float maxAcceleration, float gain, float jumpHeight)
{
    m_onGround->SetKillVelocityOnLaunch(false);
    m_onGround->SetSpeed(speed);
    m_onGround->SetGain(gain);
    m_onGround->SetMaxAcceleration(maxAcceleration);
    m_inAir->SetSpeed(speed);
    m_inAir->SetGain(gain);
    m_inAir->SetMaxAcceleration(maxAcceleration);
    m_climbing->SetSpeed(speed);
    m_climbing->SetGain(gain);
    m_jumping->SetJumpHeight(jumpHeight);
    m_climbing->SetJumpHeight(jumpHeight);
}

// Scales the linear velocity of the character proxy per axis by a given vector.
// FUNCTION: 006293f0 ?ScaleVelocity@CharacterPhantomGlue@Havok@@UAEXABUVec3@@@Z
void CharacterPhantomGlue::ScaleVelocity(const Vec3& factors)
{
    hkVector4 hkFactors;
    Convert(hkFactors, factors);
    hkVector4 velocity(m_proxy->GetLinearVelocity());
    // The same as Multiply, but only this way of writing it gives the order of the exe.
    velocity.x *= hkFactors.x;
    velocity(1) = velocity(1) * hkFactors(1);
    velocity(2) = velocity(2) * hkFactors(2);
    velocity(3) = velocity(3) * hkFactors(3);
    m_proxy->SetLinearVelocity(velocity);
}

// Adds a push to the character's velocity, scaled by inverse mass and optionally limited to a maximum speed; an active grapple takes
// over instead.
// FUNCTION: 006294c0 ?ApplyImpulse@CharacterPhantomGlue@Havok@@UAEXABUVec3@@_NM@Z
void CharacterPhantomGlue::ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit)
{
    if (!IsRagDollActive())
    {
        hkVector4 hkImpulse;
        Convert(hkImpulse, impulse);
        hkImpulse.Multiply(0.9f);
        hkVector4 velocity(m_proxy->GetLinearVelocity());
        velocity.AddProduct(m_invMass, hkImpulse);
        if (hasLimit)
        {
            float speedSquared = velocity.LengthSquared3();
            if (!IsNearZero(speedSquared))
            {
                float speed = sqrtf(speedSquared);
                if (speed > limit)
                    velocity.Multiply(limit / speed);
            }
        }
        m_proxy->SetLinearVelocity(velocity);
        Convert(m_velocity, velocity);
    }
    else
        m_ragDoll->ApplyImpulse(impulse, hasLimit, limit);
}

// Pushes a character at a given point; an active ragdoll takes the push itself.
// FUNCTION: 00629750 ?ApplyImpulseAtPoint@CharacterPhantomGlue@Havok@@UAEXABUVec3@@U3@_NM@Z
void CharacterPhantomGlue::ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit)
{
    if (!IsRagDollActive())
    {
        hkVector4 hkImpulse;
        Convert(hkImpulse, impulse);
        hkImpulse.Multiply(0.9f);
        hkVector4 velocity(m_proxy->GetLinearVelocity());
        velocity.AddProduct(m_invMass, hkImpulse);
        if (hasLimit)
        {
            float speedSquared = velocity.LengthSquared3();
            if (!IsNearZero(speedSquared))
            {
                float speed = sqrtf(speedSquared);
                if (speed > limit)
                    velocity.Multiply(limit / speed);
            }
        }
        m_proxy->SetLinearVelocity(velocity);
        Convert(m_velocity, velocity);
    }
    else
        m_ragDoll->ApplyImpulseAtPoint(impulse, point, hasLimit, limit);
}

// Removes a number from the list of objects that a character ignores.
// FUNCTION: 00629cb0 ?OnContactRemoved@CharacterPhantomGlue@Havok@@UAEXAAUhkContactPointRemovedEvent@@@Z
void CharacterPhantomGlue::OnContactRemoved(hkContactPointRemovedEvent& event)
{
    unsigned short number = event.m_contactPointId;
    if (number == kNoContact)
        return;
    unsigned used = m_usedContacts.m_bits;
    for (int i = 0; used; ++i, used >>= 1)
    {
        if ((used & 1) && number == m_contacts[i].m_number)
        {
            m_usedContacts.m_bits &= ~(1 << i);
            return;
        }
    }
}

// Movement of a character in the air: switches to another state when a grapple, ladder or ground contact is there, otherwise steers
// the horizontal velocity, keeps the vertical part and adds gravity.
// FUNCTION: 0062af40 ?Update@BadgerCharacterStateInAir@Havok@@UAEXAAVhkCharacterContext@@ABUhkCharacterInput@@AAUhkCharacterOutput@@@Z
void BadgerCharacterStateInAir::Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output)
{
    const CharacterMoveData* data = (const CharacterMoveData*)input.m_userData;
    if (input.m_wantJump)
    {
        context.SetState(kCharacterJumping, input, output);
        return;
    }
    if (data->m_isGrappling)
    {
        if (data->m_isGrappleAttached)
            context.SetState(kCharacterGrappleAttached, input, output);
        else
            context.SetState(kCharacterGrapplePulling, input, output);
        return;
    }
    if (input.m_isSupported)
    {
        context.SetState(kCharacterOnGround, input, output);
        return;
    }
    if (input.m_atLadder)
    {
        context.SetState(kCharacterClimbing, input, output);
        return;
    }
    MovementInput movement;
    movement.m_gain = m_gain * input.m_stepInfo.m_deltaTime;
    movement.m_forward = input.m_forward;
    movement.m_up = input.m_up;
    movement.m_surfaceNormal = input.m_up;
    movement.m_currentVelocity = input.m_velocity;
    movement.m_desiredVelocity.Set(input.m_inputUD * m_airSpeed, input.m_inputLR * m_airSpeed, 0.0f);
    movement.m_maxVelocityDelta = m_maxAcceleration * input.m_stepInfo.m_deltaTime;
    movement.m_surfaceVelocity = input.m_surfaceVelocity;
    CalculateMovement(movement, output.m_velocity, output.m_inputVelocity, 0.0f, 0, false, 0);

    // Up and down it goes on as before, with the gravity on top.
    const hkVector4& up = input.m_up;
    const hkVector4& before = input.m_velocity;
    output.m_velocity.AddProduct(-input.m_up.Dot3(output.m_velocity), input.m_up);
    float speed = before.Dot3(input.m_up);
    output.m_velocity.AddProduct(speed, up);
    output.m_velocity.AddProduct(input.m_stepInfo.m_deltaTime, input.m_characterGravity);
}

__forceinline MovementInput BadgerCharacterStateOnGround::GetMovementInput(const hkCharacterInput& input) const
{
    MovementInput movement;
    movement.m_forward = input.m_forward;
    movement.m_up = input.m_up;
    movement.m_surfaceNormal = input.m_surfaceNormal;
    movement.m_currentVelocity = input.m_velocity;
    movement.m_desiredVelocity.Set(input.m_inputUD * m_walkSpeed, input.m_inputLR * m_walkSpeed, 0.0f);
    movement.m_surfaceVelocity = input.m_surfaceVelocity;
    movement.m_gain = m_gain * input.m_stepInfo.m_deltaTime;
    movement.m_maxVelocityDelta = m_maxAcceleration * input.m_stepInfo.m_deltaTime;
    return movement;
}

// Moves a character for one step on the ground, or changes to jumping, falling, climbing or grappling.
// FUNCTION: 0062b3e0 ?Update@BadgerCharacterStateOnGround@Havok@@UAEXAAVhkCharacterContext@@ABUhkCharacterInput@@AAUhkCharacterOutput@@@Z
void BadgerCharacterStateOnGround::Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output)
{
    const CharacterMoveData* data = (const CharacterMoveData*)input.m_userData;
    if (input.m_wantJump)
    {
        context.SetState(kCharacterJumping, input, output);
        return;
    }
    if (data->m_isGrappling)
    {
        if (data->m_isGrappleAttached)
            context.SetState(kCharacterGrappleAttached, input, output);
        else
            context.SetState(kCharacterGrapplePulling, input, output);
        return;
    }
    if (input.m_atLadder)
    {
        context.SetState(kCharacterClimbing, input, output);
        return;
    }
    if (!input.m_isSupported)
    {
        if (m_killVelocityOnLaunch)
            output.m_velocity.AddProduct(-input.m_velocity.Dot3(input.m_up), input.m_up);
        context.SetState(kCharacterInAir, input, output);
        return;
    }
    CalculateMovement(GetMovementInput(input), output.m_velocity, output.m_inputVelocity, data->m_velocityDeltaScale, 1, false, 0);

    if (!m_disableHorizontalProjection)
    {
        // A way up along the ground takes away as much speed as one on flat ground.
        output.m_velocity.Subtract(input.m_surfaceVelocity);
        if (input.m_up.Dot3(output.m_velocity) > 0.001f)
        {
            const hkVector4& normal = input.m_surfaceNormal;
            float speed = output.m_velocity.NormalizeWithLength3();
            float slope = input.m_up.Dot3(normal);
            float scale = speed / slope;
            hkVector4 side;
            side.SetCross(normal, output.m_velocity);
            output.m_velocity.SetCross(side, input.m_up);
            output.m_velocity.Multiply(scale);
        }
        output.m_velocity.Add(input.m_surfaceVelocity);
    }
}

// Notes a contact of a character unless the other body is marked to be ignored.
// FUNCTION: 0062c3c0 ?AddCdPoint@CharacterPhantomCollector@Havok@@UAEXABUhkCdPoint@@@Z
void CharacterPhantomCollector::AddCdPoint(const hkCdPoint& point)
{
    const hkWorldObject* object = (const hkWorldObject*)point.m_bodyB->GetRootCollidable()->GetOwner();
    if (!object->HasProperty(kPropertyIgnoredByCharacters))
        hkAllCdPointCollector::AddCdPoint(point);
}

// Destroys the physics body of a character with its ragdoll and movement states.
// FUNCTION: 0062c410 ??1CharacterPhantomGlue@Havok@@UAE@XZ
CharacterPhantomGlue::~CharacterPhantomGlue()
{
    if (m_proxy)
    {
        m_proxy->RemoveListener(m_listener);
        m_proxy->RemoveReference();
    }
    delete m_listener;
    FreeStates();
    if (m_ragDoll)
        m_ragDoll->Release();
}

// Whether a character can climb on the material: never here, sr::BipedGlue has its own answer.
// FUNCTION: 0062c4e0 ?IsClimbable@CharacterPhantomGlue@Havok@@UAE_NABUMaterialId@@@Z
bool CharacterPhantomGlue::IsClimbable(const MaterialId&) { return false; }

// Tests a ray against the shape of one object. The ray is first brought into the space of that object.
// For a rigid body the place at the present time of the physics counts.
// FUNCTION: 0062c4f0 ?CastRay@CharacterPhantomGlue@Havok@@UAEXABUhkCollidable@@AAUhkShapeRayCastInput@@ABURay@2@AAVhkRayHitCollector@@@Z
void CharacterPhantomGlue::CastRay(const hkCollidable& collidable, hkShapeRayCastInput& input, const Ray& ray, hkRayHitCollector& collector)
{
    if (collidable.GetShape())
    {
        const hkShape* shape = collidable.GetShape();
        hkTransform transform;
        hkRigidBody* body = hkGetRigidBody(&collidable);
        if (body)
            body->GetMotion().ApproximateTransformAt(g_physicsWorld->GetHavokWorld()->GetCurrentTime(), transform);
        else
            transform = collidable.GetTransform();
        input.m_filterInfo = ray.m_filterInfo;
        input.m_from.SetTransformedInverse(transform, ray.m_from);
        input.m_to.SetTransformedInverse(transform, ray.m_to);
        shape->CastRayWithCollector(input, collidable, collector);
    }
}

// Creates the states of the character movement (on the ground, jump, in the air, ladder, pulled by the grapple, hanging on the
// grapple) and the state machine that starts on the ground.
// FUNCTION: 0062c770 ?CreateStates@CharacterPhantomGlue@Havok@@AAEXXZ
void CharacterPhantomGlue::CreateStates()
{
    hkCharacterStateManager* manager = new hkCharacterStateManager;
    m_onGround = new BadgerCharacterStateOnGround;
    manager->RegisterState(m_onGround, kCharacterOnGround);
    m_inAir = new BadgerCharacterStateInAir;
    manager->RegisterState(m_inAir, kCharacterInAir);
    m_jumping = new BadgerCharacterStateJumping;
    manager->RegisterState(m_jumping, kCharacterJumping);
    m_climbing = new BadgerCharacterStateClimbing;
    manager->RegisterState(m_climbing, kCharacterClimbing);
    m_grapplePulling = new BadgerCharacterStateGrapplePulling;
    manager->RegisterState(m_grapplePulling, kCharacterGrapplePulling);
    m_grappleAttached = new BadgerCharacterStateGrappleAttached;
    manager->RegisterState(m_grappleAttached, kCharacterGrappleAttached);
    m_context = new hkCharacterContext(manager, kCharacterOnGround);
    manager->RemoveReference();
}

// Takes the body of a character with its ragdoll out of the physics world; complains in the log when it is not in it.
// FUNCTION: 0062c9e0 ?RemoveFromWorld@CharacterPhantomGlue@Havok@@UAEXPAVWorld@2@PAVCollidable@2@@Z
void CharacterPhantomGlue::RemoveFromWorld(World* world, Collidable* object)
{
    if (!IsInWorld() && Assert_Message(L" CharacterPhantomGlue::Detach - Detaching, but not attached!!!! GET JERRYEDS"))
        __debugbreak();
    SkeletonGlue::RemoveFromWorld(world, object);
    world->GetCharacters() -= object;
    m_body->AddReference();
    world->GetHavokWorld()->RemovePhantom((hkPhantom*)m_body);
    m_body->RemoveReference();
    if (m_ragDoll)
        m_ragDoll->RemoveFromWorld(world, object);
}

// Puts a character at a new place and stops it.
// FUNCTION: 0062ca50 ?SetTransform@CharacterPhantomGlue@Havok@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void CharacterPhantomGlue::SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    SkeletonGlue::SetTransform(transform, velocity, spin, keepBody);
    Vec3 place = transform.position;
    hkVector4 position;
    Convert(position, place);
    m_proxy->SetPosition(position);
    hkVector4 stop;
    Convert(stop, Vec3::NullVector());
    m_proxy->SetLinearVelocity(stop);
    if (IsRagDollActive())
        m_ragDoll->SetPose(transform, velocity, spin, keepBody, true);
    if (m_body && IsInWorld())
        m_body->GetWorld()->UpdateCollisionFilterOnPhantom(hkGetPhantom(m_body->GetCollidable()), 1);
}

// Notes a hard contact of a character with another object, with a pause between two of them.
// FUNCTION: 0062cb60 ?OnContactAdded@CharacterPhantomGlue@Havok@@UAEXAAUhkContactPointAddedEvent@@@Z
void CharacterPhantomGlue::OnContactAdded(hkContactPointAddedEvent& event)
{
    if (event.m_type != hkContactPointAddedEvent::kTypeManifold)
        return;
    if (fabsf(event.m_projectedVelocity) < m_minContactSpeed)
        return;
    float now = g_gameClock->GetTime();
    if (now < m_minContactInterval + m_lastContactTime)
        return;
    unsigned bit = 1;
    int slot = 0;
    for (; slot < m_contacts.GetSize(); bit <<= 1, ++slot)
        if (!(m_usedContacts.m_bits & bit))
            break;
    if (slot == m_contacts.GetSize())
        return;
    // The normal points away from the character then.
    bool isOwn = true;
    if (event.m_listenerOwner != m_body)
        isOwn = false;
    const hkWorldObject* self;
    const hkWorldObject* other;
    const hkShape* shape;
    const hkShape* otherShape;
    if (event.m_bodyA->GetRootCollidable()->GetOwner() == m_body)
    {
        other = (const hkWorldObject*)event.m_bodyB->GetRootCollidable()->GetOwner();
        self = (const hkWorldObject*)event.m_bodyA->GetRootCollidable()->GetOwner();
        shape = event.m_bodyA->GetShape();
        otherShape = event.m_bodyB->GetShape();
    }
    else
    {
        other = (const hkWorldObject*)event.m_bodyA->GetRootCollidable()->GetOwner();
        self = (const hkWorldObject*)event.m_bodyB->GetRootCollidable()->GetOwner();
        shape = event.m_bodyB->GetShape();
        otherShape = event.m_bodyA->GetShape();
    }
    // Contacts between two bodies of the same game object do not count.
    if (other->HasProperty(kPropertyObject) && self->HasProperty(kPropertyObject))
    {
        hkPropertyValue glue = other->GetProperty(kPropertyObject);
        const Collidable* object = ((Glue*)glue.GetPointer())->GetObjectHandle().Get();
        glue = self->GetProperty(kPropertyObject);
        if (((Glue*)glue.GetPointer())->GetObjectHandle().Get() == object)
            return;
    }
    m_lastContactTime = now;
    m_contacts[slot].m_number = event.AsManifoldEvent().m_contactPointId;
    m_contacts[slot].m_speed = event.m_projectedVelocity;
    m_contacts[slot].m_strength = event.m_projectedVelocity / m_maxContactSpeed;
    m_contacts[slot].m_strength = hkMath::Clamp(m_contacts[slot].m_strength, 0.0f, 1.0f);
    m_contacts[slot].m_material = Havok_GetShapeMaterial(shape);
    m_contacts[slot].m_otherMaterial = Havok_GetShapeMaterial(otherShape);
    m_contacts[slot].m_showsEffect = true;
    hkVector4 normal(event.m_contactPoint->GetNormal());
    hkVector4 position(event.m_contactPoint->GetPosition());
    normal(3) = 0.0f;
    if (isOwn)
        normal.SetNegated3(normal);
    Convert(m_contacts[slot].m_normal, normal);
    Convert(m_contacts[slot].m_position, position);
    m_usedContacts.m_bits |= bit;
}

// How a character is moved, in the files. The name of the body itself is not in it.
// FUNCTION: 0062cf00 ?SaveCharacterProxy@Havok@@YAXPAVStream@IO@@PBVhkCharacterProxy@@@Z
void SaveCharacterProxy(IO::Stream* stream, const hkCharacterProxy* proxy)
{
    IO::Write(stream, CharacterPhantomGlue::s_class->GetId());
    hkCharacterProxyCinfo info;
    proxy->GetCinfo(info);
    IO::Write(stream, info.m_dynamicFriction);
    IO::Write(stream, info.m_staticFriction);
    IO::Write(stream, info.m_keepDistance);
    IO::Write(stream, info.m_contactAngleSensitivity);
    IO::Write(stream, info.m_keepContactTolerance);
    IO::Write(stream, info.m_characterStrength);
    IO::Write(stream, info.m_characterMass);
    IO::Write(stream, info.m_maxSlope);
    IO::Write(stream, info.m_penetrationRecoverySpeed);
}

// Loads the movement settings of the character physics and creates the character body from them.
// FUNCTION: 0062d0b0 ?LoadCharacterProxy@Havok@@YAPAVhkCharacterProxy@@PAVhkShapePhantom@@PAVStream@IO@@PAVErrorList@@AAM@Z
hkCharacterProxy* LoadCharacterProxy(hkShapePhantom* phantom, IO::Stream* stream, ErrorList*, float& keepDistance)
{
    unsigned version;
    IO::Read(stream, version);
    hkCharacterProxyCinfo info;
    IO::Read(stream, info.m_dynamicFriction);
    IO::Read(stream, info.m_staticFriction);
    IO::Read(stream, info.m_keepDistance);
    IO::Read(stream, info.m_contactAngleSensitivity);
    IO::Read(stream, info.m_keepContactTolerance);
    IO::Read(stream, info.m_characterStrength);
    IO::Read(stream, info.m_characterMass);
    IO::Read(stream, info.m_maxSlope);
    IO::Read(stream, info.m_penetrationRecoverySpeed);
    keepDistance = info.m_keepDistance;
    info.m_shapePhantom = phantom;
    hkCharacterProxy* proxy = new hkCharacterProxy(info);
    phantom->RemoveReference();
    return proxy;
}

// Creates the physics body of a character with its movement states.
// FUNCTION: 0062d320 ??0CharacterPhantomGlue@Havok@@QAE@PAVClassData@@@Z
CharacterPhantomGlue::CharacterPhantomGlue(ClassData* classData) : SkeletonGlue(classData)
{
    m_proxy = 0;
    m_listener = 0;
    m_context = 0;
    m_isSupported = false;
    SetWantsContacts(true);
    m_onGround = 0;
    m_inAir = 0;
    m_jumping = 0;
    m_climbing = 0;
    m_grapplePulling = 0;
    m_grappleAttached = 0;
    m_velocity = Vec3::NoDirection();
    m_inputVelocity = Vec3::NoDirection();
    m_keepDistance = 0.02f;
    m_invMass = 0.0f;
    m_unknown40 = 1.0f;
    m_body = 0;
    m_unknown44 = 10.0f;
    m_unknownAC = false;
    m_listener = new CharacterListener(this);
    CreateStates();
    m_minContactSpeed = 3.0f;
    m_maxContactSpeed = 40.0f;
    m_minContactInterval = 0.1f;
    m_ragDoll = 0;
    m_usedContacts.m_bits = 0;
    m_lastContactTime = 0.0f;
    m_contacts.Resize(kMaxContacts);
}

// Loads the physics body of a character, with its ragdoll when it has one.
// FUNCTION: 0062d610 ?Load@CharacterPhantomGlue@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CharacterPhantomGlue::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SkeletonGlue::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_body = LoadShapePhantom(0, stream, errors);
    m_body->AddReference();
    m_proxy = LoadCharacterProxy((hkShapePhantom*)m_body, stream, errors, m_keepDistance);
    if (key.IsFromVersion(2))
    {
        bool hasRagDoll;
        IO::Read(stream, hasRagDoll);
        if (hasRagDoll)
        {
            m_ragDoll = (RagDoll*)CreateFromStream(stream, errors, (HandlePool)4, RagDoll::s_class);
            m_ragDoll->SetGlue(this);
            World* world = g_physicsWorld;
            m_ragDoll->Init(world, errors);
            m_ragDoll->CreatePhantoms(world, (int)errors);
        }
    }
    if (key.IsFromVersion(3))
    {
        IO::Read(stream, m_minContactSpeed);
        IO::Read(stream, m_minContactInterval);
        IO::Read(stream, m_maxContactSpeed);
    }
    hkPropertyValue glue(this);
    m_body->AddProperty(kPropertyUnknown3, glue);
    hkCharacterProxyCinfo info;
    m_proxy->GetCinfo(info);
    if (!IsNearZero(info.m_characterMass))
        m_invMass = 1.0f / info.m_characterMass;
    SetWantsContacts(true);
    m_proxy->AddListener(m_listener);
}

// Saves the physics body of a character, with its ragdoll when it has one.
// FUNCTION: 0062d8b0 ?Save@CharacterPhantomGlue@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CharacterPhantomGlue::Save(IO::Stream* stream, ErrorList* errors)
{
    SetWantsContacts(true);
    SkeletonGlue::Save(stream, errors);
    if (errors->HasErrors())
        return;
    SaveShapePhantom(*stream, *(const hkSimpleShapePhantom*)m_body);
    SaveCharacterProxy(stream, m_proxy);
    bool hasRagDoll = m_ragDoll != 0;
    IO::Write(stream, hasRagDoll);
    if (hasRagDoll)
        m_ragDoll->SaveWithLength(stream, errors);
    IO::Write(stream, m_minContactSpeed);
    IO::Write(stream, m_minContactInterval);
    IO::Write(stream, m_maxContactSpeed);
}

// Tells the object about the hardest of the new contacts that are still there.
// FUNCTION: 0062d960 ?OnContactsProcessed@CharacterPhantomGlue@Havok@@UAEXAAUhkContactProcessEvent@@@Z
void CharacterPhantomGlue::OnContactsProcessed(hkContactProcessEvent& event)
{
    if (!m_usedContacts.m_bits)
        return;
    float highestSpeed = 0.0f;
    int hardest = -1;
    int i = 0;
    for (unsigned used = m_usedContacts.m_bits; used; ++i, used >>= 1)
    {
        if (used & 1)
        {
            const hkProcessCollisionData* data = event.m_collisionData;
            int numPoints = data->GetNumContactPoints();
            for (int j = 0; j < numPoints; ++j)
            {
                if (data->m_contactPoints[j].m_contactPointId == m_contacts[i].m_number)
                {
                    float speed = fabsf(m_contacts[i].m_speed);
                    if (speed > highestSpeed)
                    {
                        highestSpeed = speed;
                        hardest = i;
                    }
                }
            }
        }
    }
    if (hardest != -1)
    {
        ContactMask shown;
        shown.m_bits = 1 << hardest;
        Collidable* object = m_object.LookUp();
        if (object)
            object->ShowHitEffect(shown, m_contacts);
        m_usedContacts.m_bits = 0;
    }
}

// Creates an object of its class: gets 176 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 0062dbc0 ?Create@CharacterPhantomGlue@Havok@@SAPAXW4HandlePool@@@Z
void* CharacterPhantomGlue::Create(HandlePool pool) { return new (pool) CharacterPhantomGlue(s_class); }

// FUNCTION: 0062dbf0 ?RegisterClass@CharacterPhantomGlue@Havok@@SAXXZ
void CharacterPhantomGlue::RegisterClass()
{
    s_class = new NodeClassData(L"Havok::CharacterPhantomGlue", SkeletonGlue::s_class, kClassGroupHavok, 27, 3, s_versions, Create);
}

// Puts the body of a character into the physics world at the place of its object.
// FUNCTION: 0062dcf0 ?AddToWorld@CharacterPhantomGlue@Havok@@UAEXPAVWorld@2@PAVCollidable@2@@Z
void CharacterPhantomGlue::AddToWorld(World* world, Collidable* object)
{
    if (IsInWorld() && Assert_Message(L" CharacterPhantomGlue::Attach - Attaching, but not detached!!!! GET JERRYEDS"))
        __debugbreak();
    SkeletonGlue::AddToWorld(world, object);
    world->GetHavokWorld()->AddPhantom((hkPhantom*)m_body);
    world->GetCharacters() += object;
    Vec3 place = object->GetElementHandle().LookUp()->GetWorldPlace().position;
    hkVector4 position;
    Convert(position, place);
    m_proxy->SetPosition(position);
    if (m_ragDoll)
        m_ragDoll->AddToWorld(world, object);
}
}
