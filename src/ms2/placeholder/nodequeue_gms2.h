#pragma once
// GMS2 only. The walker over the objects below a scene node. Its functions are always expanded in the image, so every
// unit that walks a scene needs their bodies (alphaanimation.cpp holds the same bodies for the other build).
#include <atlcoll.h>
#include <NiNode.h>

class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot) { SetRoot(pkRoot); }
    ~Unk_NodeQueue() {}

    void SetRoot(NiAVObject* pkRoot)
    {
        m_list.RemoveAll();
        m_list.AddTail(pkRoot);
    }

    void AddChildren(NiNode* pkNode)
    {
        int nCount = pkNode->GetArrayCount();
        for (int i = 0; i < nCount; i++)
        {
            NiAVObject* pkChild = pkNode->GetAt(i);
            if (pkChild)
                m_list.AddTail(pkChild);
        }
    }

    NiAVObject* Next(bool bAddChildren)
    {
        if (m_list.IsEmpty())
            return NULL;

        NiAVObject* pkNode = m_list.RemoveTail();
        if (bAddChildren)
        {
            NiNode* pkParent = NiDynamicCast(NiNode, pkNode);
            if (pkParent)
                AddChildren(pkParent);
        }
        return pkNode;
    }

    ATL::CAtlList<NiAVObject*> m_list;
};
MS2_GMS2_CHECK_SIZE(Unk_NodeQueue, 0x30);
