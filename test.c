extern char _reserved_start;
extern char _reserved_end;

int main() {
    uint8_t *buf = (uint8_t *)&_reserved_start;
    int size = &_reserved_end - &_reserved_start;

    for (int i = 0; i < size; i++) {
        buf[i] = 0;
    }
}