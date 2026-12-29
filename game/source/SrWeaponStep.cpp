// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWeaponStep.cpp - the name is ours, the exe does not give the original one away.
// What a weapon does in every step of the game. The function is at 0x008929a0-0x008935eb in the exe.
#include "SrWeapon.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptSoundManager.h"
#include "BipedModel.h"
#include "Curve.h"
#include "GameClock.h"
#include "OrderFormSrEvent.h"
#include "SrBiped.h"
#include "SrComponents.h"
#include "WeaponModel.h"

namespace sr
{
static inline float ClampOrdered(const float& value, const float& low, float high)
{
    float result = value;
    if (result < low)
        return low;
    if (result > high)
        result = high;
    return result;
}

// The limits may be the wrong way round. The game does the same in three ways.
static inline float ClampToRange(const float& value, const float& low, const float& high)
{
    if (low < high)
        return ClampOrdered(value, low, high);
    return ClampOrdered(value, high, low);
}

static inline float ClampBetween(const float& value, float low, float high)
{
    float result;
    if (low < high)
    {
        result = value;
        if (result < low)
            result = low;
        else if (result > high)
            result = high;
    }
    else
    {
        result = value;
        if (result < high)
            result = high;
        else if (result > low)
            result = low;
    }
    return result;
}

static inline void ClampInPlace(float& value, const float& low, const float& high)
{
    if (low < high)
    {
        if (value < low)
            value = low;
        else if (value > high)
            value = high;
    }
    else
    {
        if (value < high)
            value = high;
        else if (value > low)
            value = low;
    }
}

static inline float AtLeastZero(const float& value) { return value < 0.0f ? 0.0f : value; }

// Counts down all timers, starts and ends the effects of the turning barrels and works out how steady the weapon is: moving,
// turning, jumping and reloading make it worse. An empty weapon that nobody holds is gone after eight seconds.
// FUNCTION: 008929a0 ?Vf2C@Weapon@sr@@UAEXH@Z
void Weapon::Vf2C(int step)
{
    float time = g_gameClock->GetFrameTime();
    WeaponModel* model = (WeaponModel*)((Adept::EntityStep*)step)->m_model;
    Biped* holder = m_holder.LookUp();
    if (holder && holder->m_isTriggerPulled)
        holder->PullTrigger((BipedModel*)holder->m_model.GetByCall());
    else
        CountDown(time);
    if (m_isShooting)
        m_shotInterval += model->m_unknown378 * time;
    else
        m_shotInterval += model->m_unknown37C * time;
    m_shotInterval = ClampToRange(m_shotInterval, model->m_unknown370.m_low, model->m_unknown370.m_high);
    if (m_fireEffectTime != 0.0f)
    {
        m_fireEffectTime -= time;
        m_fireEffectTime = AtLeastZero(m_fireEffectTime);
        if (m_fireEffectTime == 0.0f)
        {
            if (m_isFireEffectEnding)
            {
                m_fireEffect.Stop(true);
                m_isFireEffectEnding = false;
            }
            else
                m_fireEffectTime = model->m_unknown380;
        }
    }
    float charge = IsFiringNow() ? 1.0f : 0.0f;
    m_charge = charge;
    if (holder && !holder->CanFireInAnimation())
        m_charge = 0.0f;
    if (CannotShoot())
        m_charge = 1.0f;

    if (m_spinUpTime != 0.0f)
    {
        PixelStorm::Event* effect = m_spinUpEffect.Get();
        m_spinUpTime -= time;
        if (m_spinUpTime <= 0.0f)
        {
            m_spinUpTime = 0.0f;
            m_isSpinReady = true;
            m_spinUpEffect.Stop(false);
        }
        else if (!effect && !m_spinUpEffect.IsWaiting() && !(model->m_unknown530 == g_noResource))
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown530, GetMaterial(), (HandlePool)3, 0, 0, &m_spinUpEffect, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
        }
        m_charge = (model->m_unknown500 - m_spinUpTime) / model->m_unknown500;
    }
    if (m_isSpinReady)
    {
        PixelStorm::Event* effect = m_spinEffect.Get();
        char isWaiting = m_spinEffect.IsWaiting();
        if ((!isWaiting & !effect) && !(model->m_unknown538 == g_noResource))
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown538, GetMaterial(), (HandlePool)3, 0, 0, &m_spinEffect, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
        }
    }
    if (m_spinDownTime != 0.0f)
    {
        PixelStorm::Event* effect = m_spinDownEffect.Get();
        m_spinDownTime -= time;
        if (m_spinDownTime <= 0.0f)
        {
            m_spinDownTime = 0.0f;
            m_spinDownEffect.Stop(false);
        }
        else if (!effect && !m_spinDownEffect.IsWaiting() && !(model->m_unknown540 == g_noResource))
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown540, GetMaterial(), (HandlePool)3, 0, 0, &m_spinDownEffect, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
        }
        m_charge = m_spinDownTime / model->m_unknown504;
    }

    if (holder)
    {
        if (model->m_unknown500 != 0.0f && g_soundManager)
            g_soundManager->SetValue(L"weaponCharge", m_charge, holder);
    }
    else if (m_isShooting || m_isTriggerPulled)
    {
        EndFireEffect(true);
        SetState(kStateIdle, 0);
        m_isSpinReady = false;
        m_spinUpTime = 0.0f;
        m_spinDownTime = 0.0f;
        m_spinUpEffect.Stop(false);
        m_spinEffect.Stop(false);
        m_spinDownEffect.Stop(false);
        m_isShooting = false;
        m_isTriggerPulled = false;
        m_numShotsNow = 0;
        m_charge = 0.0f;
    }
    Adept::RootJointElement* element = m_element.LookUp();
    if (element && element->IsA<Adept::JointElement>())
        element->SetCharge(m_charge);
    Adept::RootJointElement* insideElement = m_insideElement.LookUp();
    if (insideElement && insideElement->IsA<Adept::JointElement>())
        insideElement->SetCharge(m_charge);

    const float fullTurn = 6.2831855f;
    if (model->m_unknown508 != 0.0f)
    {
        float speed = model->m_unknown508 * m_charge;
        m_spinAngle += speed * time / 60.0f;
        while (m_spinAngle >= fullTurn)
            m_spinAngle -= fullTurn;
    }

    bool isInAir = false;
    float part = 0.0f;
    float steadiness;
    if (holder)
    {
        BipedModel* holderModel = holder->GetBipedModel();
        isInAir = !holder->m_isOnGround;
        steadiness = holder->Vf48();
        if (holderModel->m_unknown4F0 != 0.0f)
            part = steadiness / holderModel->m_unknown4F0;
    }
    ClampInPlace(part, 0.0f, 1.0f);
    steadiness = 100.0f;
    if (model->m_curve)
        steadiness = ((PixelStorm::Curve*)model->m_curve)->Evaluate(part);
    part = m_heading / fullTurn;
    part = ClampBetween(part, 0.0f, 1.0f);
    if (m_isTurning)
    {
        if (model->m_curve4)
        {
            m_turnHistory.Add(((PixelStorm::Curve*)model->m_curve4)->Evaluate(part));
            steadiness -= 100.0f - m_turnHistory.GetAverage();
        }
        else if (model->m_curve5)
        {
            m_turnHistory.Add(((PixelStorm::Curve*)model->m_curve5)->Evaluate(part));
            steadiness -= 100.0f - m_turnHistory.GetAverage();
        }
    }
    if (m_state == kStateReloading)
        steadiness += model->m_unknown400;
    else if (holder)
    {
        if (holder->IsUnknown940280())
            steadiness += model->m_unknown408;
        else if (CannotShoot())
            steadiness += model->m_unknown404;
    }
    if (isInAir)
        steadiness += model->m_unknown40C;
    if (steadiness < 0.0f)
        steadiness = 0.0f;
    else if (steadiness > 100.0f)
        steadiness = 100.0f;
    float value = m_steadiness.Get();
    if (steadiness > value)
    {
        value += model->m_unknown3FC * time;
        if (value > steadiness)
            value = steadiness;
    }
    else
        value = steadiness;
    m_steadiness.Set(value);

    if (!IsCarried() && (float)GetMaxReserve() > 0.0f && !GetTotalRounds())
    {
        if (g_entityManager->m_decidesTeams)
        {
            m_timeToRemove -= time;
            if (m_timeToRemove < 0.0f)
                Condemn();
        }
    }
    else
        m_timeToRemove = 8.0f;
    Object::Vf2C(step);
}
}
