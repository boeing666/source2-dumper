#pragma once

class CBasePlayerVData : public CEntitySubclassVDataBase /*0x0*/  // sizeof 0x178, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x28]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_sModelName; // offset 0x28, size 0xE0, align 8 | MPropertyProvidesEditContextString
    CSkillFloat m_flHeadDamageMultiplier; // offset 0x108, size 0x10, align 255
    CSkillFloat m_flChestDamageMultiplier; // offset 0x118, size 0x10, align 255
    CSkillFloat m_flStomachDamageMultiplier; // offset 0x128, size 0x10, align 255
    CSkillFloat m_flArmDamageMultiplier; // offset 0x138, size 0x10, align 255
    CSkillFloat m_flLegDamageMultiplier; // offset 0x148, size 0x10, align 255
    float32 m_flHoldBreathTime; // offset 0x158, size 0x4, align 4 | MPropertyGroupName
    float32 m_flDrowningDamageInterval; // offset 0x15C, size 0x4, align 4 | MPropertyGroupName MPropertyDescription
    int32 m_nDrowningDamageInitial; // offset 0x160, size 0x4, align 4 | MPropertyGroupName MPropertyDescription
    int32 m_nDrowningDamageMax; // offset 0x164, size 0x4, align 4 | MPropertyGroupName MPropertyDescription
    int32 m_nWaterSpeed; // offset 0x168, size 0x4, align 4 | MPropertyGroupName
    float32 m_flUseRange; // offset 0x16C, size 0x4, align 4 | MPropertyGroupName
    float32 m_flUseAngleTolerance; // offset 0x170, size 0x4, align 4 | MPropertyGroupName
    float32 m_flCrouchTime; // offset 0x174, size 0x4, align 4 | MPropertyGroupName MPropertyDescription
};
