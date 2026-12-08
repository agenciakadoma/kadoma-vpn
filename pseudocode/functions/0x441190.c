// rea decompile_all
// name: FUN_00441190
// address: 0x441190
// body: available
// range: 0x441190-0x4413d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00441337) */
/* WARNING: Removing unreachable block (ram,0x0044129e) */
/* WARNING: Removing unreachable block (ram,0x004412d7) */
/* WARNING: Removing unreachable block (ram,0x004412c5) */
/* WARNING: Removing unreachable block (ram,0x004412d9) */
/* WARNING: Removing unreachable block (ram,0x00441303) */
/* WARNING: Removing unreachable block (ram,0x00441314) */
/* WARNING: Removing unreachable block (ram,0x00441310) */
/* WARNING: Removing unreachable block (ram,0x00441317) */
/* WARNING: Removing unreachable block (ram,0x00441329) */
/* WARNING: Removing unreachable block (ram,0x00441352) */
/* WARNING: Removing unreachable block (ram,0x00441364) */
/* WARNING: Removing unreachable block (ram,0x0044137c) */
/* WARNING: Removing unreachable block (ram,0x00441385) */
/* WARNING: Removing unreachable block (ram,0x00441395) */

void FUN_00441190(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_92 [2];
  QString local_78 [8];
  int local_70;
  undefined1 local_6c [56];
  undefined **local_34;
  QString local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00599618;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  memset(local_6c,0,0x50);
  FUN_0043dc20();
  local_8 = 0;
  FUN_0043edb0();
  FUN_0052de30();
  local_8._0_1_ = 1;
  FUN_0043ea50();
  FUN_0043e880(auStack_92 + -0x12);
  cVar1 = FUN_0056a090(param_1,param_2);
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString(local_78);
  if (cVar1 != '\0') {
    local_70 = FUN_00595419();
    local_8._0_1_ = 2;
    if (local_70 != 0) {
      FUN_004da340();
      FUN_004dafa0();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0043d790();
    local_8 = CONCAT31(local_8._1_3_,5);
  }
  local_34 = FamRT::CUniversalString::vftable;
  QString::~QString(local_30);
  FUN_0043bc80();
  ExceptionList = local_10;
  return;
}

