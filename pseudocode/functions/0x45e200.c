// rea decompile_all
// name: FUN_0045e200
// address: 0x45e200
// body: available
// range: 0x45e200-0x45e3b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045e200(int param_1,int param_2,code *param_3)

{
  undefined4 *puVar1;
  QString *pQVar2;
  QString *pQVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  QString local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d19d;
  local_10 = ExceptionList;
  uVar7 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  uVar8 = param_2 - param_1 >> 2;
  iVar10 = param_2 - param_1 >> 3;
  if (0 < iVar10) {
    iVar9 = (int)(uVar8 - 1) >> 1;
    local_14 = uVar7;
    do {
      pQVar2 = *(QString **)(param_1 + -4 + iVar10 * 4);
      iVar10 = iVar10 + -1;
      QString::QString(local_24,pQVar2);
      local_20 = *(undefined4 *)(pQVar2 + 4);
      local_1c = *(undefined4 *)(pQVar2 + 8);
      local_18 = *(undefined4 *)(pQVar2 + 0xc);
      local_8 = 0;
      iVar5 = iVar10;
      while (iVar5 < iVar9) {
        iVar11 = iVar5 * 2 + 2;
        cVar6 = (*param_3)(*(undefined4 *)(param_1 + iVar11 * 4),
                           *(undefined4 *)(param_1 + 4 + iVar5 * 8),uVar7);
        if (cVar6 != '\0') {
          iVar11 = iVar5 * 2 + 1;
        }
        pQVar2 = *(QString **)(param_1 + iVar11 * 4);
        pQVar3 = *(QString **)(param_1 + iVar5 * 4);
        QString::operator=(pQVar3,pQVar2);
        *(undefined4 *)(pQVar3 + 4) = *(undefined4 *)(pQVar2 + 4);
        uVar4 = *(undefined4 *)(pQVar2 + 0xc);
        *(undefined4 *)(pQVar3 + 8) = *(undefined4 *)(pQVar2 + 8);
        *(undefined4 *)(pQVar3 + 0xc) = uVar4;
        iVar5 = iVar11;
      }
      if ((iVar5 == iVar9) && ((uVar8 & 1) == 0)) {
        pQVar2 = *(QString **)(param_1 + -4 + uVar8 * 4);
        pQVar3 = *(QString **)(param_1 + iVar5 * 4);
        QString::operator=(pQVar3,pQVar2);
        *(undefined4 *)(pQVar3 + 4) = *(undefined4 *)(pQVar2 + 4);
        uVar4 = *(undefined4 *)(pQVar2 + 0xc);
        *(undefined4 *)(pQVar3 + 8) = *(undefined4 *)(pQVar2 + 8);
        *(undefined4 *)(pQVar3 + 0xc) = uVar4;
        iVar5 = uVar8 - 1;
      }
      while (iVar10 < iVar5) {
        iVar11 = iVar5 + -1 >> 1;
        puVar1 = (undefined4 *)(param_1 + iVar11 * 4);
        cVar6 = (*param_3)(*puVar1,local_24);
        if (cVar6 == '\0') break;
        pQVar2 = (QString *)*puVar1;
        pQVar3 = *(QString **)(param_1 + iVar5 * 4);
        QString::operator=(pQVar3,pQVar2);
        *(undefined4 *)(pQVar3 + 4) = *(undefined4 *)(pQVar2 + 4);
        uVar4 = *(undefined4 *)(pQVar2 + 0xc);
        *(undefined4 *)(pQVar3 + 8) = *(undefined4 *)(pQVar2 + 8);
        *(undefined4 *)(pQVar3 + 0xc) = uVar4;
        iVar5 = iVar11;
      }
      pQVar2 = *(QString **)(param_1 + iVar5 * 4);
      QString::operator=(pQVar2,local_24);
      *(undefined4 *)(pQVar2 + 4) = local_20;
      *(undefined4 *)(pQVar2 + 0xc) = local_18;
      *(undefined4 *)(pQVar2 + 8) = local_1c;
      local_8 = 0xffffffff;
      QString::~QString(local_24);
    } while (0 < iVar10);
  }
  ExceptionList = local_10;
  return;
}

