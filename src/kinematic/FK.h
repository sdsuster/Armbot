#if !defined(FK_H)
#define FK_H

#include <BasicLinearAlgebra.h>

class FK {
 private:
  /* data */
 public:
  //   FK(/* args */);
  virtual ~FK();
  static BLA::Matrix<4, 4> createDHMatrix(float tetha, float alfa, float r,
                                          float d);
};

template <int R, int C>
void Check(BLA::Matrix<R, C> m) {
  for (int i = 0; i < R; i++) {
    for (int j = 0; j < C; j++) {
      Serial.print(m(i, j));
      Serial.print(" ");
    }
    Serial.println("");
  }
  Serial.println("");
}

#endif  // FK_H