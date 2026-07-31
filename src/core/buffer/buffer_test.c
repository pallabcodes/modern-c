#include "foundation/assert.h"
#include "core/buffer.h"

void test_buffer(void) {
    Buffer buf = buffer_create(100);
    ASSERT(buf.data != NULL);

    u32 write_val = 0xDEADBEEF;
    ErrorCode err = buffer_write(&buf, 10, &write_val, sizeof(write_val));
    ASSERT(err == ERR_OK);

    u32 read_val = 0;
    err = buffer_read(&buf, 10, &read_val, sizeof(read_val));
    ASSERT(err == ERR_OK);
    ASSERT(read_val == 0xDEADBEEF);

    buffer_free(&buf);
}
