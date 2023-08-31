#if !defined(JOINT_H)
#define JOINT_H

#include <BasicLinearAlgebra.h>
#include <ElementStorage.h>
#include "Link.h"

class Joint
{
private:
    float _rot[3];
    float _pos[3];
    Link* _linkPair[2];

public:
    Joint(/* args */);
    ~Joint();
};



#endif // JOINT_H
