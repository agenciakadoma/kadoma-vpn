// rea decompile_all
// name: FUN_0045e450
// address: 0x45e450
// body: available
// range: 0x45e450-0x45e9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0045e450(uint *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  QString *pQVar1;
  QString *pQVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_84;
  undefined4 *local_80;
  QString local_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  QString local_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  QString local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QString local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QString local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  QString local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  QString local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  puVar7 = param_2 + ((int)param_3 - (int)param_2 >> 3);
  FUN_0045e100(param_2,puVar7);
  puVar6 = puVar7;
  while (local_84 = puVar6, param_2 < local_84) {
    cVar4 = (*param_4)();
    if ((cVar4 != '\0') || (cVar4 = (*param_4)(), puVar6 = local_84 + -1, cVar4 != '\0')) break;
  }
  do {
    puVar7 = puVar7 + 1;
    local_80 = puVar7;
    puVar6 = local_84;
    if (param_3 <= puVar7) break;
    cVar4 = (*param_4)();
    if ((cVar4 != '\0') || (cVar4 = (*param_4)(), cVar4 != '\0')) break;
  } while( true );
joined_r0x0045e539:
  if (puVar7 < param_3) {
    cVar4 = (*param_4)();
    if (cVar4 == '\0') {
      cVar4 = (*param_4)();
      if (cVar4 != '\0') goto LAB_0045e5fa;
      if (local_80 == puVar7) {
        local_80 = local_80 + 1;
      }
      else {
        pQVar1 = (QString *)*puVar7;
        pQVar2 = (QString *)*local_80;
        QString::QString(local_18,pQVar2);
        local_14 = *(undefined4 *)(pQVar2 + 4);
        local_c = *(undefined4 *)(pQVar2 + 0xc);
        local_10 = *(undefined4 *)(pQVar2 + 8);
        QString::operator=(pQVar2,pQVar1);
        *(undefined4 *)(pQVar2 + 4) = *(undefined4 *)(pQVar1 + 4);
        uVar3 = *(undefined4 *)(pQVar1 + 0xc);
        *(undefined4 *)(pQVar2 + 8) = *(undefined4 *)(pQVar1 + 8);
        *(undefined4 *)(pQVar2 + 0xc) = uVar3;
        QString::operator=(pQVar1,local_18);
        *(undefined4 *)(pQVar1 + 4) = local_14;
        *(undefined4 *)(pQVar1 + 0xc) = local_c;
        *(undefined4 *)(pQVar1 + 8) = local_10;
        QString::~QString(local_18);
        local_80 = local_80 + 1;
      }
    }
    puVar7 = puVar7 + 1;
    goto joined_r0x0045e539;
  }
LAB_0045e5fa:
  if (param_2 < local_84) {
    puVar5 = local_84;
    do {
      puVar5 = puVar5 + -1;
      cVar4 = (*param_4)();
      if (cVar4 == '\0') {
        cVar4 = (*param_4)();
        if (cVar4 != '\0') break;
        puVar6 = puVar6 + -1;
        if (puVar6 != puVar5) {
          pQVar1 = (QString *)*puVar6;
          pQVar2 = (QString *)*puVar5;
          QString::QString(local_28,pQVar1);
          local_24 = *(undefined4 *)(pQVar1 + 4);
          local_1c = *(undefined4 *)(pQVar1 + 0xc);
          local_20 = *(undefined4 *)(pQVar1 + 8);
          QString::operator=(pQVar1,pQVar2);
          *(undefined4 *)(pQVar1 + 4) = *(undefined4 *)(pQVar2 + 4);
          uVar3 = *(undefined4 *)(pQVar2 + 0xc);
          *(undefined4 *)(pQVar1 + 8) = *(undefined4 *)(pQVar2 + 8);
          *(undefined4 *)(pQVar1 + 0xc) = uVar3;
          QString::operator=(pQVar2,local_28);
          *(undefined4 *)(pQVar2 + 4) = local_24;
          *(undefined4 *)(pQVar2 + 0xc) = local_1c;
          *(undefined4 *)(pQVar2 + 8) = local_20;
          QString::~QString(local_28);
        }
      }
      local_84 = local_84 + -1;
    } while (param_2 < local_84);
  }
  if (local_84 == param_2) {
    if (puVar7 == param_3) {
      param_1[1] = (uint)local_80;
      *param_1 = (uint)puVar6;
      return;
    }
    if (local_80 != puVar7) {
      pQVar1 = (QString *)*puVar6;
      pQVar2 = (QString *)*local_80;
      QString::QString(local_38,pQVar1);
      local_34 = *(undefined4 *)(pQVar1 + 4);
      local_2c = *(undefined4 *)(pQVar1 + 0xc);
      local_30 = *(undefined4 *)(pQVar1 + 8);
      QString::operator=(pQVar1,pQVar2);
      *(undefined4 *)(pQVar1 + 4) = *(undefined4 *)(pQVar2 + 4);
      uVar3 = *(undefined4 *)(pQVar2 + 0xc);
      *(undefined4 *)(pQVar1 + 8) = *(undefined4 *)(pQVar2 + 8);
      *(undefined4 *)(pQVar1 + 0xc) = uVar3;
      QString::operator=(pQVar2,local_38);
      *(undefined4 *)(pQVar2 + 4) = local_34;
      *(undefined4 *)(pQVar2 + 0xc) = local_2c;
      *(undefined4 *)(pQVar2 + 8) = local_30;
      QString::~QString(local_38);
    }
    pQVar1 = (QString *)*puVar6;
    pQVar2 = (QString *)*puVar7;
    QString::QString(local_48,pQVar1);
    local_44 = *(undefined4 *)(pQVar1 + 4);
    local_3c = *(undefined4 *)(pQVar1 + 0xc);
    local_40 = *(undefined4 *)(pQVar1 + 8);
    QString::operator=(pQVar1,pQVar2);
    *(undefined4 *)(pQVar1 + 4) = *(undefined4 *)(pQVar2 + 4);
    uVar3 = *(undefined4 *)(pQVar2 + 0xc);
    *(undefined4 *)(pQVar1 + 8) = *(undefined4 *)(pQVar2 + 8);
    *(undefined4 *)(pQVar1 + 0xc) = uVar3;
    QString::operator=(pQVar2,local_48);
    *(undefined4 *)(pQVar2 + 4) = local_44;
    *(undefined4 *)(pQVar2 + 0xc) = local_3c;
    *(undefined4 *)(pQVar2 + 8) = local_40;
    QString::~QString(local_48);
    puVar7 = puVar7 + 1;
    local_80 = local_80 + 1;
    puVar6 = puVar6 + 1;
  }
  else {
    local_84 = local_84 + -1;
    if (puVar7 == param_3) {
      puVar6 = puVar6 + -1;
      if (local_84 != puVar6) {
        pQVar1 = (QString *)*puVar6;
        pQVar2 = (QString *)*local_84;
        QString::QString(local_58,pQVar2);
        local_54 = *(undefined4 *)(pQVar2 + 4);
        local_4c = *(undefined4 *)(pQVar2 + 0xc);
        local_50 = *(undefined4 *)(pQVar2 + 8);
        QString::operator=(pQVar2,pQVar1);
        *(undefined4 *)(pQVar2 + 4) = *(undefined4 *)(pQVar1 + 4);
        uVar3 = *(undefined4 *)(pQVar1 + 0xc);
        *(undefined4 *)(pQVar2 + 8) = *(undefined4 *)(pQVar1 + 8);
        *(undefined4 *)(pQVar2 + 0xc) = uVar3;
        QString::operator=(pQVar1,local_58);
        *(undefined4 *)(pQVar1 + 4) = local_54;
        *(undefined4 *)(pQVar1 + 0xc) = local_4c;
        *(undefined4 *)(pQVar1 + 8) = local_50;
        QString::~QString(local_58);
      }
      pQVar1 = (QString *)*puVar6;
      pQVar2 = (QString *)local_80[-1];
      QString::QString(local_68,pQVar1);
      local_64 = *(undefined4 *)(pQVar1 + 4);
      local_5c = *(undefined4 *)(pQVar1 + 0xc);
      local_60 = *(undefined4 *)(pQVar1 + 8);
      QString::operator=(pQVar1,pQVar2);
      *(undefined4 *)(pQVar1 + 4) = *(undefined4 *)(pQVar2 + 4);
      uVar3 = *(undefined4 *)(pQVar2 + 0xc);
      *(undefined4 *)(pQVar1 + 8) = *(undefined4 *)(pQVar2 + 8);
      *(undefined4 *)(pQVar1 + 0xc) = uVar3;
      QString::operator=(pQVar2,local_68);
      *(undefined4 *)(pQVar2 + 4) = local_64;
      *(undefined4 *)(pQVar2 + 0xc) = local_5c;
      *(undefined4 *)(pQVar2 + 8) = local_60;
      QString::~QString(local_68);
      local_80 = local_80 + -1;
    }
    else {
      pQVar1 = (QString *)*puVar7;
      pQVar2 = (QString *)*local_84;
      QString::QString(local_78,pQVar1);
      local_74 = *(undefined4 *)(pQVar1 + 4);
      local_6c = *(undefined4 *)(pQVar1 + 0xc);
      local_70 = *(undefined4 *)(pQVar1 + 8);
      QString::operator=(pQVar1,pQVar2);
      *(undefined4 *)(pQVar1 + 4) = *(undefined4 *)(pQVar2 + 4);
      uVar3 = *(undefined4 *)(pQVar2 + 0xc);
      *(undefined4 *)(pQVar1 + 8) = *(undefined4 *)(pQVar2 + 8);
      *(undefined4 *)(pQVar1 + 0xc) = uVar3;
      QString::operator=(pQVar2,local_78);
      *(undefined4 *)(pQVar2 + 4) = local_74;
      *(undefined4 *)(pQVar2 + 0xc) = local_6c;
      *(undefined4 *)(pQVar2 + 8) = local_70;
      QString::~QString(local_78);
      puVar7 = puVar7 + 1;
    }
  }
  goto joined_r0x0045e539;
}

