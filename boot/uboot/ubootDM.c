//the U-Boot Driver Model and basic driver probing

static int my_uart_of_to_plat(struct udevice *dev)
{
    struct my_uart_plat *plat = dev_get_plat(dev);
    plat->base = dev_read_addr(dev); // Read 'reg' from Device Tree
    return 0;
}

static int my_uart_probe(struct udevice *dev)
{
    struct my_uart_plat *plat = dev_get_plat(dev);
    // Initialize hardware registers using plat->base
    return 0;
}

static const struct dm_serial_ops my_uart_ops = {
    .putc = my_uart_putc,
    .getc = my_uart_getc,
};

static const struct udevice_id my_uart_ids[] = {
    { .compatible = "vendor,my-uart" },
    { }
};

U_BOOT_DRIVER(my_uart) = {
    .name       = "my_uart",
    .id         = UCLASS_SERIAL,
    .of_match   = my_uart_ids,
    .of_to_plat = my_uart_of_to_plat,
    .probe      = my_uart_probe,
    .plat_auto  = sizeof(struct my_uart_plat),
    .priv_auto  = sizeof(struct my_uart_priv),
    .ops        = &my_uart_ops,
};
