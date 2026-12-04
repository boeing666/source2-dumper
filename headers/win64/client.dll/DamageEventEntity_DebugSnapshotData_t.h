#pragma once

struct DamageEventEntity_DebugSnapshotData_t  // sizeof 0x70, align 0x8 (client) {MGetKV3ClassDefaults}
{
    bool m_bValid; // offset 0x0, size 0x1, align 1
    bool m_bIsWorld; // offset 0x1, size 0x1, align 1
    char _pad_0002[0x6]; // offset 0x2
    CUtlString m_sName; // offset 0x8, size 0x8, align 8
    CUtlString m_sClassName; // offset 0x10, size 0x8, align 8
    CUtlString m_sModelName; // offset 0x18, size 0x8, align 8
    int32 m_nEntityIndex; // offset 0x20, size 0x4, align 4
    VectorWS m_vOrigin; // offset 0x24, size 0xC, align 4
    QAngle m_angAngles; // offset 0x30, size 0xC, align 4
    Vector m_vOBBMins; // offset 0x3C, size 0xC, align 4
    Vector m_vOBBMaxs; // offset 0x48, size 0xC, align 4
    VectorWS m_vWorldSpaceCenter; // offset 0x54, size 0xC, align 4
    Vector m_vVelocity; // offset 0x60, size 0xC, align 4
    char _pad_006C[0x4]; // offset 0x6C
};
