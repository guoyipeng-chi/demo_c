double normalize_to_percent(double value, double min, double max);

double normalize_score(double value, double min, double max) {
    return normalize_to_percent(value, min, max);
}

double clamp_score(double value, double min, double max) {
    return normalize_to_percent(value, min, max);
}
    return scaled;
}
