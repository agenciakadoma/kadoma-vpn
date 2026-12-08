// rea decompile_all
// name: FUN_004d7080
// address: 0x4d7080
// body: available
// range: 0x4d7080-0x4d716d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d7080(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined **local_1c;
  QString local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad4dd;
  local_10 = ExceptionList;
  uStack_28 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 8);
  iVar2 = 0;
  LOCK();
  if (*piVar1 == 0) {
    *piVar1 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    UNLOCK();
    uStack_2c = 0x4d70da;
    puVar3 = (undefined4 *)FUN_0056bfe0();
    uStack_2c = puVar3[1];
    uStack_30 = *puVar3;
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    UNLOCK();
    uStack_34 = &local_1c;
    iVar2 = FUN_0056bc90();
    local_8 = 0;
    QString::QString((QString *)&uStack_34,(QString *)(iVar2 + 4));
    uStack_40 = 0x4d711d;
    QString::QString(local_18 + -0x20,(QString *)(in_ECX + 0x10));
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    UNLOCK();
    FUN_0057f8d0();
    QString::QString((QString *)&uStack_40,(QString *)(in_ECX + 0xc));
    FUN_004d76f0(*(undefined4 *)(in_ECX + 4));
    local_1c = FamRT::CUniversalString::vftable;
    uStack_2c = 0x4d715d;
    QString::~QString(local_18);
  }
  ExceptionList = local_10;
  return;
}

