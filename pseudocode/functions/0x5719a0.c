// rea decompile_all
// name: FUN_005719a0
// address: 0x5719a0
// body: available
// range: 0x5719a0-0x571a4c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005719a0(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  bool bVar2;
  
  FUN_0052dd00();
  *in_ECX = rvpn::chat::CMessage::vftable;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  in_ECX[3] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  in_ECX[4] = *(undefined4 *)(param_1 + 0x10);
  in_ECX[5] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  in_ECX[7] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = uVar1;
  QString::QString((QString *)(in_ECX + 0xc),(QString *)(param_1 + 0x30));
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  bVar2 = *(int *)(param_1 + 0x3c) != 0;
  if (bVar2) {
    in_ECX[0xe] = *(undefined4 *)(param_1 + 0x38);
    in_ECX[0xd] = *(undefined4 *)(param_1 + 0x34);
  }
  in_ECX[0xf] = (uint)bVar2;
  in_ECX[0x10] = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(in_ECX + 0x11) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)((int)in_ECX + 0x45) = *(undefined1 *)(param_1 + 0x45);
  *(undefined1 *)((int)in_ECX + 0x46) = *(undefined1 *)(param_1 + 0x46);
  return;
}

