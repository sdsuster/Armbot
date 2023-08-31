#if !defined(JOINT_H)
#define JOINT_H

#include <BasicLinearAlgebra.h>
#include <ElementStorage.h>
#include "Link.h"

enum JOINT_TYPE
{
    JOINT_TYPE01,
    JOINT_TYPE10,
    JOINT_TYPE11
};

class Joint
{
private:
    float _rot[3];
    float _pos[3];
    JOINT_TYPE _JOINTTYPE = JOINT_TYPE11;
    Link* _linkPair[2];

public:
    Joint(JOINT_TYPE JOINTTYPE);
    ~Joint();
};



#endif // JOINT_H
