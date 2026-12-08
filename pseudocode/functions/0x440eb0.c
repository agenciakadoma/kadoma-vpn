// rea decompile_all
// name: FUN_00440eb0
// address: 0x440eb0
// body: available
// range: 0x440eb0-0x441180 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x440fab to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004410e4) */
/* WARNING: Removing unreachable block (ram,0x0044104b) */
/* WARNING: Removing unreachable block (ram,0x00441084) */
/* WARNING: Removing unreachable block (ram,0x00441072) */
/* WARNING: Removing unreachable block (ram,0x00441086) */
/* WARNING: Removing unreachable block (ram,0x004410b0) */
/* WARNING: Removing unreachable block (ram,0x004410c1) */
/* WARNING: Removing unreachable block (ram,0x004410bd) */
/* WARNING: Removing unreachable block (ram,0x004410c4) */
/* WARNING: Removing unreachable block (ram,0x004410d6) */
/* WARNING: Removing unreachable block (ram,0x004410ff) */
/* WARNING: Removing unreachable block (ram,0x00441111) */
/* WARNING: Removing unreachable block (ram,0x00441129) */
/* WARNING: Removing unreachable block (ram,0x00441132) */
/* WARNING: Removing unreachable block (ram,0x00441142) */

void FUN_00440eb0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  QString *this;
  undefined1 auStack_aa [2];
  int local_9c;
  uint local_88;
  QString local_78 [4];
  int local_74;
  QString local_70 [4];
  undefined1 local_6c [56];
  undefined **local_34;
  QString local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005995b4;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  FUN_004418d0();
  memset(local_6c,0,0x50);
  FUN_0043dc20();
  local_8 = 0;
  this = (QString *)FUN_0043edb0();
  local_8._0_1_ = 1;
  QString::toStdWString(this);
  local_8._0_1_ = 2;
  FUN_0052de00();
  FUN_0043e8f0(auStack_aa + -0x12);
  cVar1 = FUN_00569a20(param_1,param_2);
  QString::~QString(local_78);
  local_8._0_1_ = 1;
  if (7 < local_88) {
    if ((0xfff < local_88 * 2 + 2) && (0x1f < (local_9c - *(int *)(local_9c + -4)) - 4U)) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_005951ba();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString(local_70);
  if (cVar1 != '\0') {
    local_74 = FUN_00595419();
    local_8._0_1_ = 3;
    if (local_74 != 0) {
      FUN_004da340();
      FUN_004dafa0();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0043d790();
    local_8 = CONCAT31(local_8._1_3_,6);
  }
  local_34 = FamRT::CUniversalString::vftable;
  QString::~QString(local_30);
  FUN_0043bc80();
  ExceptionList = local_10;
  return;
}

