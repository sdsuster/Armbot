#if !defined(LINK_H)
#define LINK_H

class Link
{
private:
    float _length;
    Joint* _joints[2];

public:
    Link(float len);
    ~Link();
};


#endif // LINK_H
