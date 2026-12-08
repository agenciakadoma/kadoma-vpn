// rea decompile_all
// name: FUN_00455ca0
// address: 0x455ca0
// body: available
// range: 0x455ca0-0x455e1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00455ca0(QString *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  QTypedArrayData<unsigned_short> *pQVar5;
  int *in_ECX;
  undefined4 uVar6;
  int *piVar7;
  QModelIndex local_34 [20];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059bace;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  piVar7 = &local_18;
  local_14 = uVar1;
  QString::trimmed(param_1);
  local_8 = 0;
  if ((((*(int *)(local_18 + 4) != 0) && (in_ECX[2] != 0)) &&
      (piVar2 = (int *)FUN_00433ea0(in_ECX[2] + 4,piVar7,uVar1), *piVar2 != 0)) && (in_ECX[3] != 0))
  {
    if (in_ECX[2] != 0) {
      FUN_00433ea0(in_ECX[2] + 4,piVar7,uVar1);
    }
    uVar3 = FUN_00456d10(param_2);
    FUN_0044f4d0(&local_20,&local_18,uVar3);
    if (local_20 != 0 || local_1c != 0) {
      FUN_004eb7d0(in_ECX[9],in_ECX[10],local_20,local_1c);
      iVar4 = FUN_0045ccf0(in_ECX[9],in_ECX[10]);
      if (iVar4 != 0) {
        pQVar5 = QString::fromAscii_helper("",0);
        FUN_0045c620(pQVar5);
        iVar4 = *in_ECX;
        uVar6 = 0;
        uVar3 = QModelIndex::QModelIndex(local_34);
        iVar4 = (**(code **)(iVar4 + 0x38))(uVar3,uVar6);
        FUN_004568f0(iVar4 + -1,uVar6);
        FUN_00456b50(0xffffffff);
        FUN_004568b0(0xffffffff);
        FUN_00452e40();
      }
    }
  }
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return;
}

