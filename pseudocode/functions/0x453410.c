// rea decompile_all
// name: FUN_00453410
// address: 0x453410
// body: available
// range: 0x453410-0x4534f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00453410(QString *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  QTypedArrayData<unsigned_short> *local_34;
  int *piStack_30;
  uint uStack_2c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b7fe;
  local_10 = ExceptionList;
  uStack_2c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piStack_30 = &local_18;
  local_34 = (QTypedArrayData<unsigned_short> *)0x45344d;
  local_14 = uStack_2c;
  QString::trimmed(param_1);
  local_8 = 0;
  if (*(int *)(local_18 + 4) != 0) {
    local_34 = (QTypedArrayData<unsigned_short> *)param_2;
    iVar1 = FUN_004551b0();
    if (iVar1 != 0) {
      QString::QString((QString *)&local_34,(QString *)&local_18);
      FUN_0043e5c0(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
      local_34 = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x28);
      iVar1 = FUN_0045ccf0(*(undefined4 *)(in_ECX + 0x24));
      if (iVar1 != 0) {
        local_34 = QString::fromAscii_helper("",0);
        FUN_0045c620();
        local_34 = (QTypedArrayData<unsigned_short> *)0xffffffff;
        FUN_004568b0();
      }
    }
  }
  local_34 = (QTypedArrayData<unsigned_short> *)0x4534db;
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return;
}

