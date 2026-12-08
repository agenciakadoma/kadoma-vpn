// rea decompile_all
// name: FUN_0058a990
// address: 0x58a990
// body: available
// range: 0x58a990-0x58aa63 inclusive
// range: 0x58aa6d-0x58aab3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x58aa1a to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0058a990(undefined **param_1,QString param_2,undefined1 param_3,undefined **param_4,
            QString param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uStack_40;
  int local_30 [5];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_005c2275;
  local_10 = ExceptionList;
  uStack_40 = DAT_011299cc ^ (uint)(local_30 + 0xb);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  piVar5 = local_30;
  local_8 = 2;
  puVar1 = (undefined4 *)QString::toStdWString(&param_5);
  if (7 < (uint)puVar1[5]) {
    puVar1 = (undefined4 *)*puVar1;
  }
  iVar2 = FUN_0052fab0(puVar1);
  if (7 < local_1c) {
    uVar4 = local_1c * 2 + 2;
    iVar3 = local_30[0];
    if (0xfff < uVar4) {
      iVar3 = *(int *)(local_30[0] + -4);
      uVar4 = local_1c * 2 + 0x25;
      if (0x1f < (local_30[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar3,uVar4,piVar5);
  }
  if (iVar2 == 0) {
    param_1 = FamRT::CUniversalString::vftable;
    QString::~QString(&param_2);
    param_4 = FamRT::CUniversalString::vftable;
    QString::~QString(&param_5);
    ExceptionList = local_10;
    return 0;
  }
  FUN_0052de80(&param_1);
  *(undefined1 *)(in_ECX + 0x10) = param_3;
  param_1 = FamRT::CUniversalString::vftable;
  QString::~QString(&param_2);
  param_4 = FamRT::CUniversalString::vftable;
  QString::~QString(&param_5);
  ExceptionList = local_10;
  return 1;
}

