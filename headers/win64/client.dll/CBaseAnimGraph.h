#pragma once

class CBaseAnimGraph : public C_BaseModelEntity /*0x0*/  // sizeof 0xDB0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xBD8]; // offset 0x0
    CAnimGraphControllerManager m_graphControllerManager; // offset 0xBD8, size 0x98, align 255
    CAnimGraphControllerPtr m_pMainGraphController; // offset 0xC70, size 0x8, align 255
    bool m_bInitiallyPopulateInterpHistory; // offset 0xC78, size 0x1, align 1
    char _pad_0C79[0x7]; // offset 0xC79
    bool m_bSuppressAnimEventSounds; // offset 0xC80, size 0x1, align 1
    char _pad_0C81[0x7]; // offset 0xC81
    CEntityOutputTemplate< float32 > m_OnLayerCycleUpdated; // offset 0xC88, size 0x20, align 8
    CEntityIOOutput m_OnExternalChoreoGraphChanged; // offset 0xCA8, size 0x18, align 255
    char _pad_0CC0[0x8]; // offset 0xCC0
    bool m_bAnimGraphUpdateEnabled; // offset 0xCC8, size 0x1, align 1
    bool m_bAnimationUpdateScheduled; // offset 0xCC9, size 0x1, align 1 | MNotSaved
    char _pad_0CCA[0x2]; // offset 0xCCA
    Vector m_vecForce; // offset 0xCCC, size 0xC, align 4 | MNotSaved
    int32 m_nForceBone; // offset 0xCD8, size 0x4, align 4 | MNotSaved
    char _pad_0CDC[0x4]; // offset 0xCDC
    CBaseAnimGraph* m_pClientsideRagdoll; // offset 0xCE0, size 0x8, align 8 | MNotSaved
    bool m_bBuiltRagdoll; // offset 0xCE8, size 0x1, align 1 | MNotSaved
    char _pad_0CE9[0xF]; // offset 0xCE9
    IPhysicsRagdollControl* m_pRagdollControl; // offset 0xCF8, size 0x8, align 8 | MPhysPtr
    PhysicsRagdollPose_t m_RagdollPose; // offset 0xD00, size 0x48, align 8
    bool m_bRagdollEnabled; // offset 0xD48, size 0x1, align 1
    bool m_bRagdollClientSide; // offset 0xD49, size 0x1, align 1 | MNotSaved
    bool m_bShouldUpdateTransformations; // offset 0xD4A, size 0x1, align 1
    char _pad_0D4B[0xD]; // offset 0xD4B
    bool m_bHasAnimatedMaterialAttributes; // offset 0xD58, size 0x1, align 1 | MNotSaved
    char _pad_0D59[0x57]; // offset 0xD59
};
