// idatacheck_gms2.h - IDataCheck (RTTI .?AVIDataCheck@@) as the GMS2 image has it: the base of the blocks of the table
// data (riding, skill). One virtual function; every class overrides it with its own copy of "return 1".
#pragma once

class IDataCheck
{
public:
    virtual int vfunc_0() = 0;
};
