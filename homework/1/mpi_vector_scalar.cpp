#include <mpi.h>
#include <iostream>

using namespace std;

int main(int argc, char** argv) {

        MPI_Init(&argc, &argv);

        int rank, size;

        MPI_Comm_rank(MPI_COMM_WORLD, &rank);
        MPI_Comm_size(MPI_COMM_WORLD, &size);

        const int n = 10;

        double a[n] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        double b[n] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};

        double local_sum = 0.0;

        for (int i=rank; i < n; i += size) {
                local_sum += a[i] * b[i];
        }

        double global_sum = 0.0;

        MPI_Reduce(&local_sum, &global_sum, 1, MPI_DOUBLE, MPI_SUM, 0, MPI_COMM_WORLD);

        if (rank == 0) {
                cout << "Processes: " << size << endl;
                cout << "Scalar product = " << global_sum << endl;
        }

        MPI_Finalize();
        return 0;
}
