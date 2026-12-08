// rea decompile_all
// name: FUN_005698e0
// address: 0x5698e0
// body: available
// range: 0x5698e0-0x569992 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005698e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  uVar2 = param_1[2];
  in_ECX[1] = param_1[1];
  in_ECX[2] = uVar2;
  uVar2 = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[3] = uVar2;
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  uVar4 = param_1[8];
  in_ECX[5] = param_1[5];
  in_ECX[6] = uVar2;
  in_ECX[7] = uVar3;
  in_ECX[8] = uVar4;
  in_ECX[9] = param_1[9];
  in_ECX[10] = FamRT::TSmallList0<rvpn::chat::CMessageId>::vftable;
  FUN_0052db90();
  in_ECX[0xd] = 0;
  in_ECX[10] = FamRT::TSmallList1<rvpn::chat::CMessageId>::vftable;
  FUN_0052dd50(param_1 + 0xe);
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  *(undefined1 *)(in_ECX + 0x12) = *(undefined1 *)(param_1 + 0x12);
  uVar2 = param_1[0x13];
  param_1[0x13] = 0xffffffff;
  in_ECX[0x13] = uVar2;
  *param_1 = 0xffffffff;
  if (param_1 != (undefined4 *)0xffffffd8) {
    FUN_0052dbd0(param_1 + 0xb);
    param_1 = param_1 + 0xd;
    puVar1 = in_ECX + 0xd;
    if ((puVar1 != (undefined4 *)0x0) && (param_1 != (undefined4 *)0x0)) {
      uVar2 = *puVar1;
      *puVar1 = *param_1;
      *param_1 = uVar2;
    }
  }
  return;
}

