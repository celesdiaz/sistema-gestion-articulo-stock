#pragma once
class DetalleVentas{
private:
    int _nroFactura;
    int _codigoProducto;
    int _cantidad;
    float _preciUnitario;
    float _subtotal;
public:
    void setNroFactura(int nf);
    void setCodigoProducto(int cp);
    void setCantidad(int c);
    void setPrecioUnitario(float pu);
    void setSubtotal(float s);

    // Getters
    int getNroFactura();
    int getCodigoProducto();
    int getCantidad();
    float getPrecioUnitario();
    float getSubtotal();

    // Métodos
    bool cargar(int nroFactura, int codigoProducto, int cantidad, float precio, float subtotal);
    void mostrar();
};
