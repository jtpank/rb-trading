#pragma once

class Trader {
  public:
    virtual ~Trader();
    virtual bool place_entry() = 0;
    virtual bool place_exit() = 0;
  private:
    int m_type{0};
};
