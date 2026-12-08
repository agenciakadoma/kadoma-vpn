// rea decompile_all
// name: FUN_0056c040
// address: 0x56c040
// body: available
// range: 0x56c040-0x56c0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0056c040(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_88 [20];
  undefined4 uStack_74;
  undefined1 *local_70;
  undefined1 auStack_6c [60];
  undefined4 uStack_30;
  undefined ***pppuStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined **local_14;
  QString local_10 [4];
  undefined **local_c;
  QString local_8 [4];
  
  uStack_20 = 0x56c057;
  uStack_20 = FUN_0056de90();
  uStack_20 = uStack_20 & 0xff;
  uStack_24 = 0x56c062;
  uStack_24 = FUN_0056dd50();
  uStack_24 = uStack_24 & 0xff;
  uStack_28 = 0x56c06d;
  uStack_28 = FUN_0056ddc0();
  uStack_28 = uStack_28 & 0xff;
  pppuStack_2c = &local_14;
  uStack_30 = 0x56c07c;
  pppuStack_2c = (undefined ***)FUN_0056c670();
  local_70 = auStack_6c;
  uStack_74 = 0x56c088;
  FUN_0056bf70();
  FUN_0056bf00(auStack_88);
  uVar1 = FUN_0056bc90(&local_c);
  puVar2 = (undefined4 *)FUN_0056bfe0(uVar1);
  uVar1 = FUN_0056c0f0(*puVar2,puVar2[1],uVar1);
  local_c = FamRT::CUniversalString::vftable;
  uStack_20 = 0x56c0ce;
  QString::~QString(local_8);
  local_14 = FamRT::CUniversalString::vftable;
  uStack_20 = 0x56c0de;
  QString::~QString(local_10);
  return uVar1;
}

