double normalize_to_percent(double value, double min, double max);

double normalize_value(double input, double low, double high) {
    return normalize_to_percent(input, low, high);
}

double clamp_value(double input, double low, double high) {
    return normalize_to_percent(input, low, high);
}
    return scaled;
}
