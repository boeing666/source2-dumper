#pragma once

class CCitadel_Modifier_AdventCalendar_LevelsVData : public CCitadel_Modifier_BaseEventProcVData /*0x0*/  // sizeof 0x8F0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7D0]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_LevelUpParticle; // offset 0x7D0, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strLevelUpSound; // offset 0x8B0, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strCompletedSound; // offset 0x8C0, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_LevelUpNotificationModifier; // offset 0x8D0, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_CompletedNotificationModifier; // offset 0x8E0, size 0x10, align 8
};
