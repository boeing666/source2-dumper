#pragma once

class CDOTAGameManager  // sizeof 0x4490, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x30]; // offset 0x0
    CNetworkVarChainer __m_pChainEntity; // offset 0x30, size 0x28, align 255 | MNotSaved
    char _pad_0058[0x15E0]; // offset 0x58
    bool m_bCustomGame; // offset 0x1638, size 0x1, align 1
    bool m_bEventGame; // offset 0x1639, size 0x1, align 1
    bool m_bGameModeWantsDefaultNeutralItemSchema; // offset 0x163A, size 0x1, align 1
    bool m_bGameModeFilteredAbilities; // offset 0x163B, size 0x1, align 1
    char[128] m_szAddOnGame; // offset 0x163C, size 0x80, align 1
    char[128] m_szAddOnMap; // offset 0x16BC, size 0x80, align 1
    char _pad_173C[0x2B54]; // offset 0x173C
    bool m_bDarkCarnivalSchemaLoaded; // offset 0x4290, size 0x1, align 1
    bool m_bUseDarkCarnivalSchema; // offset 0x4291, size 0x1, align 1
    char _pad_4292[0x6]; // offset 0x4292
    CUtlString m_strDarkCarnivalSchemaDirectory; // offset 0x4298, size 0x8, align 8
    KeyValues* m_pTutorialLessonKeyValues; // offset 0x42A0, size 0x8, align 8
    KeyValues* m_pDivisionKeyValues; // offset 0x42A8, size 0x8, align 8
    KeyValues* m_pMatchGroupsKeyValues; // offset 0x42B0, size 0x8, align 8
    KeyValues* m_pAnimationStatues; // offset 0x42B8, size 0x8, align 8
    KeyValues* m_pBotScriptsDedicatedServer; // offset 0x42C0, size 0x8, align 8
    KeyValues* m_pkvWardPlacementLocations; // offset 0x42C8, size 0x8, align 8
    KeyValues* m_pRegionKeyValues; // offset 0x42D0, size 0x8, align 8
    KeyValues* m_pSurveyQuestionData; // offset 0x42D8, size 0x8, align 8
    KeyValues3 m_AddonInfoKeyValues; // offset 0x42E0, size 0x10, align 8
    char _pad_42F0[0xA0]; // offset 0x42F0
    bool[256] m_CurrentHeroAvailable; // offset 0x4390, size 0x100, align 1
};
