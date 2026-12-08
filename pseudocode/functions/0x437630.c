// rea decompile_all
// name: FUN_00437630
// address: 0x437630
// body: available
// range: 0x437630-0x437787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00437630(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  QString *pQVar4;
  int iVar5;
  QString local_34 [4];
  QString local_30 [4];
  undefined4 local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00597c80;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_14 = uVar2;
  iVar3 = FUN_00437440(param_1);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    pQVar4 = (QString *)FUN_00435020(local_30,*(int *)(iVar3 + 0x10),local_1c,uVar2);
    QString::toLower(pQVar4);
    QString::~QString(local_30);
    iVar3 = 0;
    local_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    FUN_00433f00(&local_2c,param_2);
    if (iStack_20 != 0) {
      for (; iStack_28 != iStack_24; iStack_28 = iStack_28 + 4) {
        if (((iStack_20 != 0) && (iVar5 = FUN_00437440(iStack_28), iVar5 != 0)) &&
           (*(int *)(iVar5 + 0x10) != 0)) {
          pQVar4 = (QString *)FUN_00435020(local_34,*(int *)(iVar5 + 0x10),local_18);
          QString::toLower(pQVar4);
          QString::~QString(local_34);
          bVar1 = operator==(local_18,local_1c);
          if ((bVar1) && (iVar3 = iVar3 + 1, 1 < iVar3)) {
            QString::~QString(local_18);
            FUN_00434980();
            QString::~QString(local_1c);
            ExceptionList = local_10;
            return 1;
          }
          QString::~QString(local_18);
        }
        iStack_20 = 1;
      }
    }
    FUN_00434980();
    QString::~QString(local_1c);
  }
  ExceptionList = local_10;
  return 0;
}

