// rea decompile_all
// name: FUN_0056e7c0
// address: 0x56e7c0
// body: available
// range: 0x56e7c0-0x56e8f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0056e7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,QObject param_6,QObject param_7,QObject param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined1 param_16,
                 QObject param_17,QObject param_18)

{
  uint uVar1;
  QObject *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005ba250;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QObject::QObject(in_ECX,(QObject *)0x0);
  FUN_0052dd00(uVar1);
  FUN_00568b50(param_12,param_13,param_14,param_15,DAT_0112dc78,DAT_0112dc7c,DAT_0112dc78,
               DAT_0112dc7c);
  FUN_0058e220(param_16);
  *(undefined ***)(in_ECX + 8) = rvpn::CNetwork::vftable;
  *(undefined ***)(in_ECX + 0x10) = rvpn::CNetwork::vftable;
  *(undefined ***)in_ECX = rvpn::CNetwork::vftable;
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x40) = param_2;
  *(undefined4 *)(in_ECX + 0x44) = param_3;
  *(undefined4 *)(in_ECX + 0x48) = param_4;
  FUN_0052e780(param_5);
  FUN_0052dd50(param_10);
  *(undefined ***)(in_ECX + 0x5c) = rvpn::CDiscordLink::vftable;
  FUN_0052dd50(param_11);
  *(undefined ***)(in_ECX + 100) = rvpn::CCommunityLink::vftable;
  in_ECX[0x6d] = param_7;
  in_ECX[0x6e] = param_8;
  in_ECX[0x6f] = param_17;
  in_ECX[0x70] = param_18;
  in_ECX[0x6c] = param_6;
  *(undefined4 *)(in_ECX + 0x74) = param_9;
  ExceptionList = local_10;
  return;
}

