// rea decompile_all
// name: FUN_0046fb80
// address: 0x46fb80
// body: available
// range: 0x46fb80-0x46fd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046fb80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  QModelIndex *pQVar6;
  int iVar7;
  QModelIndex local_68 [16];
  QModelIndex local_58 [20];
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 local_38;
  int local_34;
  QModelIndex local_30 [16];
  QModelIndex local_20 [16];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  local_40 = param_2;
  local_44 = param_1;
  local_3c = param_3;
  local_38 = (undefined1)param_4;
  if ((((in_ECX[2] != 0) && (piVar3 = (int *)FUN_00433ea0(in_ECX[2] + 4), *piVar3 != 0)) &&
      (in_ECX[3] != 0)) && (param_1 != 0 || param_2 != 0)) {
    iVar5 = *in_ECX;
    uVar4 = QModelIndex::QModelIndex(local_58);
    iVar5 = (**(code **)(iVar5 + 0x38))(uVar4);
    if (iVar5 != 0) {
      if (in_ECX[2] != 0) {
        FUN_00433ea0(in_ECX[2] + 4,param_1,param_2);
      }
      local_34 = FUN_00456370(param_1,param_2);
      if (local_34 != -1) {
        piVar3 = (int *)FUN_0046e510();
        iVar5 = *piVar3;
        uVar4 = QModelIndex::QModelIndex(local_68);
        (**(code **)(iVar5 + 0x2c))(local_30,local_34,0,uVar4);
        pQVar6 = local_30;
        FUN_0046e510(pQVar6);
        cVar1 = FUN_00454d60(pQVar6);
        if (cVar1 == '\0') {
          uVar4 = 0;
          pQVar6 = local_20;
          iVar5 = local_34;
          FUN_0046e510(pQVar6,local_34,0);
          FUN_00453720(pQVar6,iVar5,uVar4);
          bVar2 = QModelIndex::isValid(local_20);
          if ((bVar2) && (bVar2 = QModelIndex::operator!=(local_20,local_30), bVar2)) {
            FUN_0043e910(&local_10,local_20);
            iVar5 = local_10;
            iVar7 = local_c;
            goto LAB_0046fd26;
          }
        }
        FUN_0046e540();
        return;
      }
      iVar5 = local_44;
      iVar7 = local_40;
      goto LAB_0046fd26;
    }
  }
  iVar5 = local_44;
  iVar7 = local_40;
LAB_0046fd26:
  FUN_00515630(iVar5,iVar7,param_3,param_4);
  return;
}

