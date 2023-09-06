#include "Link.h"

#include "../kinematic/FK.h"

Link::Link(float d, float r, float alfa, float tetha)
    : _d(d), _r(r), _alfa(alfa), _tetha(tetha), MOVEABLE(MOVE_TETHA) {
  Check(FK::createDHMatrix(tetha, alfa, r, d));
}

Link::~Link() {}

float const *Link::getRotation() {}

float Link::getD() { return _d; }
float Link::getR() { return _r; }
float Link::getAlfa() { return _alfa; }
float Link::getTetha() { return _tetha; }
void Link::setNext(Link *link) {
  this->next = link;
  Check(FK::createDHMatrix(_tetha, _alfa, _r, _d) *
        FK::createDHMatrix(link->_tetha, link->getAlfa(), link->getR(),
                           link->getD()));
}
bool Link::isHead() { return this->prev == NULL; }

bool Structure::isEmpty() { return first == NULL; }

void Link::updateTransformation() {}