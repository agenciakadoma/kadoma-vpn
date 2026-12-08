// rea decompile_all
// name: FUN_00452f50
// address: 0x452f50
// body: available
// range: 0x452f50-0x45332b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00452f50(void)

{
  QObject *pQVar1;
  void *_Memory;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  QObject *pQVar8;
  int iVar9;
  DWORD dwErrCode;
  QObject *in_ECX;
  undefined1 local_28 [4];
  code *local_24;
  undefined4 *local_20;
  code *local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b7bd;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  pQVar1 = in_ECX + 8;
  if (((*(int *)(in_ECX + 8) != 0) &&
      (local_14 = uVar5, piVar6 = (int *)FUN_00433ea0(*(int *)(in_ECX + 8) + 4,uVar5), *piVar6 != 0)
      ) && (*(int *)(in_ECX + 0xc) != 0)) {
    if (*(int *)pQVar1 != 0) {
      FUN_00433ea0(*(int *)pQVar1 + 4,uVar5);
    }
    pQVar8 = in_ECX + 0x24;
    uVar7 = FUN_0044c160(local_28);
    cVar3 = FUN_00442b50(uVar7,pQVar8);
    if (cVar3 != '\0') {
      local_20 = (undefined4 *)0x0;
      FUN_00452b40(&local_20);
      local_8 = 0;
      LOCK();
      if (local_20 == (undefined4 *)0x0) {
        local_20 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_20 != (undefined4 *)0x0) {
        LOCK();
        if (local_20 == (undefined4 *)0x0) {
          local_20 = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_20 == (undefined4 *)0x0) {
          pQVar8 = (QObject *)0x0;
        }
        else {
          pQVar8 = (QObject *)(local_20 + -2);
        }
        local_24 = FUN_00455b30;
        local_1c = FUN_00569730;
        local_18 = (code *)0x0;
        bVar4 = QObject::disconnectImpl
                          (pQVar8,&local_1c,in_ECX,&local_24,(QMetaObject *)&DAT_01128630);
        if (bVar4) {
          local_24 = FUN_00512bc0;
          local_18 = FUN_005120c0;
          pQVar8 = (QObject *)FUN_00452170();
          bVar4 = QObject::disconnectImpl
                            (pQVar8,&local_18,in_ECX,&local_24,(QMetaObject *)&DAT_01113e60);
          if (bVar4) {
            uVar7 = FUN_00452170(FUN_00511fb0);
            cVar3 = FUN_004518c0(uVar7);
            if (cVar3 != '\0') {
              local_18 = FUN_00456450;
              local_24 = FUN_00512070;
              pQVar8 = (QObject *)FUN_00452170();
              bVar4 = QObject::disconnectImpl
                                (pQVar8,&local_24,in_ECX,&local_18,(QMetaObject *)&DAT_01113e60);
              if (bVar4) {
                local_18 = FUN_00455b50;
                local_24 = destroyed_exref;
                pQVar8 = (QObject *)FUN_00452170();
                bVar4 = QObject::disconnectImpl
                                  (pQVar8,&local_24,in_ECX,&local_18,
                                   (QMetaObject *)staticMetaObject_exref);
                if (bVar4) {
                  local_18 = FUN_005128b0;
                  local_24 = FUN_00511e20;
                  pQVar8 = (QObject *)FUN_00452170();
                  bVar4 = QObject::disconnectImpl
                                    (pQVar8,&local_24,in_ECX,&local_18,(QMetaObject *)&DAT_01113e60)
                  ;
                  if (bVar4) {
                    local_18 = FUN_00512990;
                    local_24 = FUN_00511f10;
                    pQVar8 = (QObject *)FUN_00452170();
                    bVar4 = QObject::disconnectImpl
                                      (pQVar8,&local_24,in_ECX,&local_18,
                                       (QMetaObject *)&DAT_01113e60);
                    if (bVar4) {
                      local_18 = FUN_00512920;
                      local_24 = FUN_00511e70;
                      pQVar8 = (QObject *)FUN_00452170();
                      bVar4 = QObject::disconnectImpl
                                        (pQVar8,&local_24,in_ECX,&local_18,
                                         (QMetaObject *)&DAT_01113e60);
                      if (bVar4) {
                        uVar7 = FUN_00452170(FUN_00511e00);
                        cVar3 = FUN_004518c0(uVar7);
                        if (cVar3 != '\0') {
                          uVar7 = FUN_00452170(FUN_00511fd0);
                          cVar3 = FUN_004518c0(uVar7);
                          if (cVar3 != '\0') {
                            local_18 = FUN_00455bc0;
                            local_24 = FUN_005120e0;
                            pQVar8 = (QObject *)FUN_00452170();
                            bVar4 = QObject::disconnectImpl
                                              (pQVar8,&local_24,in_ECX,&local_18,
                                               (QMetaObject *)&DAT_01113e60);
                            if (bVar4) {
                              local_18 = FUN_004555d0;
                              local_24 = FUN_00511f60;
                              pQVar8 = (QObject *)FUN_00452170();
                              bVar4 = QObject::disconnectImpl
                                                (pQVar8,&local_24,in_ECX,&local_18,
                                                 (QMetaObject *)&DAT_01113e60);
                              if (((bVar4) &&
                                  (iVar9 = FUN_0045ccf0(*(undefined4 *)(in_ECX + 0x24),
                                                        *(undefined4 *)(in_ECX + 0x28)), iVar9 != 0)
                                  ) && (pQVar8 = (QObject *)FUN_0045c680(), pQVar8 != (QObject *)0x0
                                       )) {
                                local_18 = FUN_00512c00;
                                local_24 = FUN_00515da0;
                                bVar4 = QObject::disconnectImpl
                                                  (pQVar8,&local_24,in_ECX,&local_18,
                                                   (QMetaObject *)&DAT_01116954);
                                if (bVar4) {
                                  _Memory = *(void **)pQVar1;
                                  *(int *)pQVar1 = 0;
                                  *(undefined4 *)(in_ECX + 0xc) = 0;
                                  if (_Memory != (void *)0x0) {
                                    piVar6 = (int *)FUN_00433eb0(_Memory);
                                    LOCK();
                                    iVar9 = *piVar6;
                                    *piVar6 = *piVar6 + -1;
                                    UNLOCK();
                                    if (iVar9 == 1) {
                                      free(_Memory);
                                    }
                                  }
                                  *(undefined4 *)(in_ECX + 0x24) = 0;
                                  *(undefined4 *)(in_ECX + 0x28) = 0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar2 = local_20;
      LOCK();
      local_20 = (undefined4 *)0x0;
      UNLOCK();
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        piVar6 = puVar2 + 1;
        iVar9 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar9 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(dwErrCode);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

