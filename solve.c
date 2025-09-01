long long calculateSecret(int x_values[], long long y_values[], int total_points) {
    long long secret = 0;
    
    for (int i = 0; i < total_points; i++) {
        long long term = y_values[i];
        
        for (int j = 0; j < total_points; j++) {
            if (i != j) {
                term = term * (0 - x_values[j]) / (x_values[i] - x_values[j]);
            }
        }
        
        secret += term;
    }
    
    return secret;
}