namespace Const{
    const double QE= 1.602176565e-19; //C, carga elemntal
};

int main(){
    const int ni=21; // nodos
    double *phi= new double[ni]; // potencial
    double *rho = new double [ni]; // densidad de carga
    double *ef= new double [ni]; // campo electrico

    for (int i=0; i<ni; i++){
        phi[i] =0;
        rho[i]=Const::QE*1e12;
        ef[i]=0;
    }

    delete[] phi;
    delete[] rho;
    delete[] ef;
    return 0;
}