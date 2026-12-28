// The camera through which the player sees the world. Only what World::Step uses; all names are a guess.
#pragma once

#include "GameMath.h"
#include "ObjectHandle.h"

// Can take the place of a camera over.
class CameraController
{
public:
    virtual ~CameraController();
    virtual const Matrix4x3& GetPlacement();                           // +0x04
    virtual bool IsActive();                                           // +0x08
};

class ViewCamera
{
public:
    CameraController* GetController() const { return m_controller; }
    const Matrix4x3&  GetWorldPlacement() const { return m_worldPlacement; }
    // With a controller that is active, the camera is where the controller says.
    __forceinline Matrix4x3 GetPlacement() const
    {
        Matrix4x3 placement(m_worldPlacement);
        if (m_controller && m_controller->IsActive())
        {
            const Matrix4x3& place = m_controller->GetPlacement();
            placement = place;
        }
        return placement;
    }

private:
    __declspec(align(16)) char m_unknown00[0x90];                      // +0x00
    Matrix4x3         m_worldPlacement;                                // +0x90
    char              m_unknownC0[0x384];                              // +0xc0
    CameraController* m_controller;                                    // +0x444
};

class View
{
public:
    const ObjectHandle<ViewCamera>& GetCameraHandle() const { return m_camera; }

private:
    char                     m_unknown00[0x40];                        // +0x00
    ObjectHandle<ViewCamera> m_camera;                                 // +0x40
};
extern View* g_view;                                                   // 0x01277b7c
