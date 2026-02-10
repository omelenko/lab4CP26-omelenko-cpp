#pragma once
using namespace System;

namespace lab4CP26omelenko 
{
    public ref class Car 
    {
    public:
        property int Id;
        property String^ Type;
        property String^ Model;
        property String^ Manufacturer;
        property String^ Provider;
        property Decimal Price;

        Car() {}
        Car(int id, String^ t, String^ m, String^ man, String^ prov, Decimal p) 
        {
            Id = id; Type = t; Model = m; Manufacturer = man; Provider = prov; Price = p;
        }
    };
}