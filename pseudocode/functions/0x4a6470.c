// rea decompile_all
// name: FUN_004a6470
// address: 0x4a6470
// body: available
// range: 0x4a6470-0x4a67ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004a6470(void)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  QHashData *pQVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  undefined1 uVar11;
  code *pcVar12;
  int *piVar13;
  uint uVar14;
  uint uStack_2c;
  int *local_28;
  int *local_24;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar3 = shared_null_exref;
  puStack_c = &LAB_005a6e8d;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    return 1;
  }
  piVar1 = (int *)(in_ECX + 0x4c);
  this = (QHashData *)*piVar1;
  ExceptionList = &local_10;
  *piVar1 = (int)shared_null_exref;
  pQVar8 = this + 8;
  local_8 = 0;
  local_14 = uVar4;
  piVar5 = (int *)FUN_00433ea0(pQVar8,uVar4);
  if (*piVar5 == 0) {
LAB_004a64ee:
    pcVar12 = free_helper_exref;
    QHashData::free_helper(this,(_func_void_Node_ptr *)&DAT_004a5d70);
  }
  else {
    if (*piVar5 != -1) {
      piVar5 = (int *)FUN_00433eb0(pQVar8);
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar7 == 1) goto LAB_004a64ee;
    }
    pcVar12 = free_helper_exref;
  }
  local_8 = 1;
  piVar5 = (int *)FUN_00433ea0(pcVar3 + 8,uVar4);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_004a6544;
    piVar5 = (int *)FUN_00433eb0(pcVar3 + 8);
    LOCK();
    iVar7 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar7 != 1) goto LAB_004a6544;
  }
  (*pcVar12)(&DAT_004a5d70);
LAB_004a6544:
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uStack_2c = 0;
  local_28 = (int *)0x0;
  local_8._1_3_ = 0;
  local_18 = 0x10000;
  uVar10 = 0x10000;
  do {
    local_8._0_1_ = 3;
    if (uVar10 == 0) goto LAB_004a6779;
    uVar14 = uVar10;
    if (uVar10 != uVar4) {
      if ((uVar4 < uVar10) && (uVar10 <= uStack_2c)) {
        piVar6 = piVar5;
      }
      else {
        piVar6 = (int *)(*DAT_0112defc)(piVar5,uVar10);
        if (piVar6 == (int *)0x0) goto LAB_004a6779;
        uVar14 = local_18;
        local_28 = piVar6;
        uStack_2c = uVar10;
      }
      uVar4 = uVar10;
      piVar5 = piVar6;
    }
    local_8._0_1_ = 5;
    if (DAT_0112df10 == (code *)0x0) {
      iVar7 = 0x54f;
    }
    else {
      iVar7 = (*DAT_0112df10)(5,piVar5,uVar14,&local_18);
      uVar14 = local_18;
    }
    local_8._0_1_ = 2;
    uVar10 = uVar14;
  } while (iVar7 == -0x3ffffffc);
  if ((((iVar7 == 0) && (piVar5 != (int *)0x0)) &&
      (piVar6 = (int *)((int)piVar5 + uVar4), piVar6 != (int *)0x0)) && (piVar5 < piVar6)) {
    piVar13 = piVar5;
    do {
      if ((piVar13 < piVar5) || (piVar9 = piVar13 + 0x2e, piVar6 <= piVar9)) goto LAB_004a6779;
      uVar4 = piVar13[1];
      if (uVar4 != 0) {
        if (piVar9 <= piVar13) goto LAB_004a6779;
        uVar10 = 0;
        if (uVar4 != 0) {
          do {
            if ((piVar9 <= piVar5) || (piVar2 = piVar9 + 0x10, piVar6 <= piVar2)) goto LAB_004a6779;
            if ((piVar9[0xd] != 5) || (piVar9[0xe] != 5)) goto LAB_004a675c;
            if (piVar2 <= piVar9) goto LAB_004a6779;
            uVar10 = uVar10 + 1;
            piVar9 = piVar2;
          } while (uVar10 < uVar4);
        }
      }
      local_18 = piVar13[0x11];
      piVar5 = (int *)FUN_00433ea0(*piVar1 + 8);
      if ((*piVar5 == 1) || (*piVar5 == 0)) {
        pQVar8 = (QHashData *)*piVar1;
      }
      else {
        pQVar8 = QHashData::detach_helper
                           ((QHashData *)*piVar1,FUN_004a5f70,(_func_void_Node_ptr *)&DAT_004a5d70,
                            0xc,4);
        iVar7 = *piVar1;
        piVar5 = (int *)FUN_00433ea0(iVar7 + 8);
        if (*piVar5 == 0) {
LAB_004a66d4:
          QHashData::free_helper((QHashData *)*piVar1,(_func_void_Node_ptr *)&DAT_004a5d70);
          *piVar1 = (int)pQVar8;
        }
        else {
          if (*piVar5 != -1) {
            piVar5 = (int *)FUN_00433eb0(iVar7 + 8);
            LOCK();
            iVar7 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar7 == 1) goto LAB_004a66d4;
          }
          *piVar1 = (int)pQVar8;
        }
      }
      uVar4 = *(uint *)(pQVar8 + 0x1c) ^ local_18;
      local_24 = (int *)FUN_004a67b0(&local_18,uVar4);
      if ((QHashData *)*local_24 == pQVar8) {
        if (*(int *)(pQVar8 + 0x18) <= *(int *)(pQVar8 + 0xc)) {
          QHashData::rehash(pQVar8,*(short *)(pQVar8 + 0x16) + 1);
          pQVar8 = (QHashData *)*piVar1;
          local_24 = (int *)FUN_004a67b0(&local_18,uVar4);
        }
        piVar5 = QHashData::allocateNode(pQVar8,4);
        *piVar5 = *local_24;
        piVar5[1] = uVar4;
        piVar5[2] = local_18;
        *local_24 = (int)piVar5;
        *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + 1;
      }
      piVar5 = local_28;
LAB_004a675c:
      if (*piVar13 == 0) break;
      piVar9 = (int *)(*piVar13 + (int)piVar13);
      if (piVar9 <= piVar13) goto LAB_004a6779;
      piVar13 = piVar9;
    } while (piVar9 != (int *)0x0);
    uVar11 = 1;
  }
  else {
LAB_004a6779:
    uVar11 = 0;
  }
  local_8 = 0x11;
  if (piVar5 != (int *)0x0) {
    (*DAT_0112dc2c)(piVar5);
  }
  ExceptionList = local_10;
  return uVar11;
}

