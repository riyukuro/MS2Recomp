#pragma once
// GMS2 only. The walker that leaves out the effect nodes of mode 1. The image expands its functions in the units that
// use it, so they need the bodies here (uichaoslightdialog.cpp holds the same bodies for the other build).
#include <atlcoll.h>
#include <NiNode.h>
#include "ms2/client/ms2/effectservice.h"

// The mode of an effect node.
struct Unk_EffectNodeView
{
    char m_pad_00[0x17c];
    int m_nMode;
    int GetMode() { return m_nMode; }
};

class Unk_NodeWalker
{
public:
    Unk_NodeWalker(NiAVObject* pRoot) { SetRoot(pRoot); }
    ~Unk_NodeWalker() {}

    void SetRoot(NiAVObject* pRoot)
    {
        m_list.RemoveAll();
        m_list.AddTail(pRoot);
    }

    void QueueChildren(NiNode* pNode)
    {
        int nCount = pNode->GetArrayCount();
        for (int i = 0; i < nCount; i++)
        {
            NiAVObject* pChild = pNode->GetAt(i);
            if (pChild)
                m_list.AddTail(pChild);
        }
    }

    // The next object, NULL at the end.
    NiAVObject* FUN_1410446c0(bool bChildren)
    {
        if (m_list.IsEmpty())
            return NULL;

        NiAVObject* pObject = m_list.RemoveTail();
        if (NiObject::DynamicCast(&EffectNode::ms_RTTI, pObject) && ((Unk_EffectNodeView*)pObject)->GetMode() == 1)
            return FUN_1410446c0(bChildren);
        if (bChildren)
        {
            NiNode* pNode = NiDynamicCast(NiNode, pObject);
            if (pNode)
                QueueChildren(pNode);
        }
        return pObject;
    }

private:
    ATL::CAtlList<NiAVObject*> m_list;
};
MS2_GMS2_CHECK_SIZE(Unk_NodeWalker, 0x30);
