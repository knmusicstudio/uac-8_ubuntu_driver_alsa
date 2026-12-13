#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x400c9b9c, "usb_driver_claim_interface" },
	{ 0x353d4807, "usb_kill_urb" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x386e4ba3, "kmemdup_noprof" },
	{ 0x79356eee, "usb_control_msg" },
	{ 0x9f45b7a4, "usb_set_interface" },
	{ 0x67628f51, "msleep" },
	{ 0x0feb1e94, "usleep_range_state" },
	{ 0x298d8756, "snd_pcm_suspend_all" },
	{ 0xaef1f20d, "system_percpu_wq" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0x27683a56, "memset" },
	{ 0x4bbdb717, "snd_pcm_period_elapsed" },
	{ 0xfd285498, "unregister_reboot_notifier" },
	{ 0x39de3647, "snd_card_disconnect" },
	{ 0x39de3647, "snd_card_free_when_closed" },
	{ 0x6be694ad, "usb_clear_halt" },
	{ 0x4084ea9b, "_dev_info" },
	{ 0xdf3ce0ad, "usb_ifnum_to_if" },
	{ 0xfc82b22c, "snd_card_new" },
	{ 0x261245bd, "usb_get_dev" },
	{ 0x9aa6980d, "mutex_init_generic" },
	{ 0x40a621c5, "snprintf" },
	{ 0x1f4f1c39, "snd_pcm_new" },
	{ 0x672907f7, "snd_pcm_set_ops" },
	{ 0xd572ed53, "snd_pcm_set_managed_buffer_all" },
	{ 0x39de3647, "snd_card_free" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0x88f79fc5, "kmalloc_caches" },
	{ 0x58fe484a, "__kmalloc_cache_noprof" },
	{ 0x519bd9aa, "snd_rawmidi_new" },
	{ 0x080df1a3, "snd_rawmidi_set_ops" },
	{ 0x35bf3704, "snd_card_register" },
	{ 0xfd285498, "register_reboot_notifier" },
	{ 0x19ec9a71, "param_ops_charp" },
	{ 0x19ec9a71, "param_ops_int" },
	{ 0xd272d446, "__fentry__" },
	{ 0xf78b0868, "usb_register_driver" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0x9aa6980d, "mutex_lock" },
	{ 0x9aa6980d, "mutex_unlock" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0xf9d9dccb, "usb_free_coherent" },
	{ 0x353d4807, "usb_free_urb" },
	{ 0x11f4259a, "_raw_spin_lock_irqsave" },
	{ 0x444885a7, "_raw_spin_unlock_irqrestore" },
	{ 0x987814dc, "usb_alloc_coherent" },
	{ 0x2f40a671, "usb_alloc_urb" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0xf84932f6, "snd_interval_refine" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x2d88a3ab, "cancel_work_sync" },
	{ 0x41caa375, "usb_put_dev" },
	{ 0x72c84ff3, "usb_altnum_to_altsetting" },
	{ 0x41fad08b, "usb_deregister" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x8b392808, "usb_submit_urb" },
	{ 0x68a1b6c6, "__wake_up" },
	{ 0xac66a1c1, "snd_pcm_hw_constraint_list" },
	{ 0x7b5a0806, "snd_pcm_hw_rule_add" },
	{ 0x038671ff, "snd_pcm_hw_constraint_step" },
	{ 0x4c2e2dcf, "snd_pcm_hw_constraint_integer" },
	{ 0xf89dbb5e, "snd_rawmidi_transmit" },
	{ 0x95a13906, "usb_bulk_msg" },
	{ 0x0e675b65, "___ratelimit" },
	{ 0x4084ea9b, "_dev_warn" },
	{ 0x4084ea9b, "_dev_err" },
	{ 0x30907d17, "snd_pcm_stop_xrun" },
	{ 0xa53f4e29, "memcpy" },
	{ 0xb264e976, "snd_rawmidi_receive" },
	{ 0x86d206f6, "__SCT__WARN_trap" },
	{ 0x64cdbc79, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xe54e0a6b,
	0x400c9b9c,
	0x353d4807,
	0xcb8b6ec6,
	0x386e4ba3,
	0x79356eee,
	0x9f45b7a4,
	0x67628f51,
	0x0feb1e94,
	0x298d8756,
	0xaef1f20d,
	0x49733ad6,
	0x27683a56,
	0x4bbdb717,
	0xfd285498,
	0x39de3647,
	0x39de3647,
	0x6be694ad,
	0x4084ea9b,
	0xdf3ce0ad,
	0xfc82b22c,
	0x261245bd,
	0x9aa6980d,
	0x40a621c5,
	0x1f4f1c39,
	0x672907f7,
	0xd572ed53,
	0x39de3647,
	0xbd03ed67,
	0x88f79fc5,
	0x58fe484a,
	0x519bd9aa,
	0x080df1a3,
	0x35bf3704,
	0xfd285498,
	0x19ec9a71,
	0x19ec9a71,
	0xd272d446,
	0xf78b0868,
	0xd272d446,
	0x9aa6980d,
	0x9aa6980d,
	0x90a48d82,
	0xf9d9dccb,
	0x353d4807,
	0x11f4259a,
	0x444885a7,
	0x987814dc,
	0x2f40a671,
	0xbd03ed67,
	0xf84932f6,
	0xd272d446,
	0x2d88a3ab,
	0x41caa375,
	0x72c84ff3,
	0x41fad08b,
	0xe4de56b4,
	0x8b392808,
	0x68a1b6c6,
	0xac66a1c1,
	0x7b5a0806,
	0x038671ff,
	0x4c2e2dcf,
	0xf89dbb5e,
	0x95a13906,
	0x0e675b65,
	0x4084ea9b,
	0x4084ea9b,
	0x30907d17,
	0xa53f4e29,
	0xb264e976,
	0x86d206f6,
	0x64cdbc79,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"__fortify_panic\0"
	"usb_driver_claim_interface\0"
	"usb_kill_urb\0"
	"kfree\0"
	"kmemdup_noprof\0"
	"usb_control_msg\0"
	"usb_set_interface\0"
	"msleep\0"
	"usleep_range_state\0"
	"snd_pcm_suspend_all\0"
	"system_percpu_wq\0"
	"queue_work_on\0"
	"memset\0"
	"snd_pcm_period_elapsed\0"
	"unregister_reboot_notifier\0"
	"snd_card_disconnect\0"
	"snd_card_free_when_closed\0"
	"usb_clear_halt\0"
	"_dev_info\0"
	"usb_ifnum_to_if\0"
	"snd_card_new\0"
	"usb_get_dev\0"
	"mutex_init_generic\0"
	"snprintf\0"
	"snd_pcm_new\0"
	"snd_pcm_set_ops\0"
	"snd_pcm_set_managed_buffer_all\0"
	"snd_card_free\0"
	"random_kmalloc_seed\0"
	"kmalloc_caches\0"
	"__kmalloc_cache_noprof\0"
	"snd_rawmidi_new\0"
	"snd_rawmidi_set_ops\0"
	"snd_card_register\0"
	"register_reboot_notifier\0"
	"param_ops_charp\0"
	"param_ops_int\0"
	"__fentry__\0"
	"usb_register_driver\0"
	"__x86_return_thunk\0"
	"mutex_lock\0"
	"mutex_unlock\0"
	"__ubsan_handle_out_of_bounds\0"
	"usb_free_coherent\0"
	"usb_free_urb\0"
	"_raw_spin_lock_irqsave\0"
	"_raw_spin_unlock_irqrestore\0"
	"usb_alloc_coherent\0"
	"usb_alloc_urb\0"
	"__ref_stack_chk_guard\0"
	"snd_interval_refine\0"
	"__stack_chk_fail\0"
	"cancel_work_sync\0"
	"usb_put_dev\0"
	"usb_altnum_to_altsetting\0"
	"usb_deregister\0"
	"__ubsan_handle_load_invalid_value\0"
	"usb_submit_urb\0"
	"__wake_up\0"
	"snd_pcm_hw_constraint_list\0"
	"snd_pcm_hw_rule_add\0"
	"snd_pcm_hw_constraint_step\0"
	"snd_pcm_hw_constraint_integer\0"
	"snd_rawmidi_transmit\0"
	"usb_bulk_msg\0"
	"___ratelimit\0"
	"_dev_warn\0"
	"_dev_err\0"
	"snd_pcm_stop_xrun\0"
	"memcpy\0"
	"snd_rawmidi_receive\0"
	"__SCT__WARN_trap\0"
	"module_layout\0"
;

MODULE_INFO(depends, "snd-pcm,snd,snd-rawmidi");

MODULE_ALIAS("usb:v1686pF02Bd*dc*dsc*dp*ic*isc*ip*in*");

MODULE_INFO(srcversion, "0097898D7F92945F2A9FCC9");
