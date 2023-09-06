#ifndef LINK_H
#define LINK_H

class Link {
 public:
  enum MOVEABLE { MOVE_D, MOVE_R, MOVE_ALFA, MOVE_TETHA };
  Link(float d, float r, float alfa, float tetha);
  ~Link();
  void updateTransformation();
  float const *getRotation();
  float getAlfa();
  float getTetha();
  float getD();
  float getR();
  void setNext(Link *link);
  bool isHead();

 private:
  float _d, _r;
  float _alfa, _tetha;
  Link *prev, *next;
  MOVEABLE MOVEABLE;
};

struct StructureNode {
  Link *link;
};

struct Structure {
  StructureNode *first;
  bool isEmpty();
};

#endif  // LINK_H
