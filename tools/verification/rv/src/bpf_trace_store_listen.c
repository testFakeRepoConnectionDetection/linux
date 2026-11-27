// SPDX-License-Identifier: GPL-2.0

/* MQ queue this listener consumes bpf trace store from. */
static const char listen_target[] = "KERNEL_CI.BPF_TRACE_STORE.REQUEST";

int bpftracestorelisten_run(const char *payload)
{
	return listen_on_queue(listen_target, payload);
}
