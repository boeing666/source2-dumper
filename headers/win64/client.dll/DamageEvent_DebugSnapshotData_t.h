#pragma once

struct DamageEvent_DebugSnapshotData_t : public DebugSnapshotBaseStructuredData_t /*0x0*/  // sizeof 0x210, align 0x8 [vtable] (client) {MGetKV3ClassDefaults MPropertyFriendlyName}
{
    char _pad_0000[0x8]; // offset 0x0
    int32 m_nTick; // offset 0x8, size 0x4, align 4
    int32 m_nSequence; // offset 0xC, size 0x4, align 4
    DamageEventCategory_t m_nCategory; // offset 0x10, size 0x4, align 4
    DamageEventOutcome_t m_nOutcome; // offset 0x14, size 0x4, align 4
    bool m_bKilled; // offset 0x18, size 0x1, align 1
    bool m_bNested; // offset 0x19, size 0x1, align 1
    char _pad_001A[0x6]; // offset 0x1A
    DamageEventEntity_DebugSnapshotData_t m_target; // offset 0x20, size 0x70, align 8
    DamageEventEntity_DebugSnapshotData_t m_attacker; // offset 0x90, size 0x70, align 8
    DamageEventEntity_DebugSnapshotData_t m_inflictor; // offset 0x100, size 0x70, align 8
    CUtlString m_sAbility; // offset 0x170, size 0x8, align 8
    VectorWS m_vDamagePosition; // offset 0x178, size 0xC, align 4
    VectorWS m_vReportedPosition; // offset 0x184, size 0xC, align 4
    Vector m_vDamageDirection; // offset 0x190, size 0xC, align 4
    Vector m_vDamageForce; // offset 0x19C, size 0xC, align 4
    float32 m_flIncomingDamage; // offset 0x1A8, size 0x4, align 4
    float32 m_flModifiedDamage; // offset 0x1AC, size 0x4, align 4
    float32 m_flDamageDealt; // offset 0x1B0, size 0x4, align 4
    float32 m_flHealthBefore; // offset 0x1B4, size 0x4, align 4
    float32 m_flHealthLost; // offset 0x1B8, size 0x4, align 4
    float32 m_flHealthAfter; // offset 0x1BC, size 0x4, align 4
    uint32 m_nDamageType; // offset 0x1C0, size 0x4, align 4
    char _pad_01C4[0x4]; // offset 0x1C4
    CUtlString m_sDamageType; // offset 0x1C8, size 0x8, align 8
    uint64 m_nDamageFlags; // offset 0x1D0, size 0x8, align 8
    CUtlString m_sDamageFlags; // offset 0x1D8, size 0x8, align 8
    int32 m_nDamageCustom; // offset 0x1E0, size 0x4, align 4
    int32 m_nAmmoType; // offset 0x1E4, size 0x4, align 4
    int32 m_nHitGroup; // offset 0x1E8, size 0x4, align 4
    bool m_bRadiusDamage; // offset 0x1EC, size 0x1, align 1
    bool m_bPhysicsImpact; // offset 0x1ED, size 0x1, align 1
    char _pad_01EE[0x2]; // offset 0x1EE
    CUtlString m_sZeroDamageReason; // offset 0x1F0, size 0x8, align 8
    Vector m_vTargetPreVelocity; // offset 0x1F8, size 0xC, align 4
    Vector m_vOtherPreVelocity; // offset 0x204, size 0xC, align 4
};
