#if !defined(LINK_H)
#define LINK_H

#define LINK01 0x01
#define LINK10 0x10
#define LINK11 0x11

class Link
{
private:
    float _length;
    byte LINKTYPE;
    Joint* _joints[2];

public:
    Link(float len);
    ~Link();
};

#endif // LINK_H
