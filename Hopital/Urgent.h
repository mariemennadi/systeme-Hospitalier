#pragma once
class Urgent
{
private:
    bool urgence;
public:
    Urgent();
    virtual void declarerUrgence() ;
    virtual bool estUrgent() const;
    ~Urgent();
};

