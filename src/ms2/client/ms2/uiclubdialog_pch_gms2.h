// uiclubdialog_pch_gms2.h - what the matching build of the global client precompiles for uiclubdialog.cpp (gms2/map: pch.tsv).
// clubcli.h has an inline function that destroys a club pointer. With that destructor out of a precompiled header the compiler calls it in
// UIClubDialog::vfunc_28, as the image does; in a plain compile it expands it. ms2ptr_impl.h (the destructor's body) has to stand in front.
// The two defines are those of uiclubdialog.cpp and must stay equal to them. No other build includes this file.
#pragma once
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiclubdialog.cpp"
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/clubcli.h"
